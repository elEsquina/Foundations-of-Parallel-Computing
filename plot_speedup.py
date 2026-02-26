import argparse
import csv
import os
import numpy as np
import matplotlib.pyplot as plt

def amdahl(fs, p):
    return 1.0 / (fs + (1.0 - fs) / p)

def gustafson(fs, p):
    return p - fs * (p - 1.0)

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--fs', type=str, default='0.2769')
    ap.add_argument('--labels', type=str, default='')
    ap.add_argument('--out_dir', type=str, default='TP2')
    ap.add_argument('--csv', type=str, default='')
    args = ap.parse_args()
    p = np.array([1, 2, 4, 8, 16, 32, 64], dtype=float)
    fs_list = []
    labels = []
    if args.csv:
        with open(args.csv, newline='') as f:
            r = csv.DictReader(f)
            for row in r:
                fs_list.append(float(row['fs']))
                labels.append(row.get('label', row.get('N', '')))
    else:
        fs_list = [float(x) for x in args.fs.split(',') if x.strip()]
        labels = [x for x in args.labels.split(',') if x.strip()]
    if not labels:
        labels = [f'fs={fs:.4f}' for fs in fs_list]
    os.makedirs(args.out_dir, exist_ok=True)
    plt.figure()
    for fs, lab in zip(fs_list, labels):
        s = amdahl(fs, p)
        plt.plot(p, s, marker='o', label=lab)
    for fs in fs_list[:1]:
        plt.axhline(1.0 / fs, linestyle='--', linewidth=1)
    plt.xscale('log', base=2)
    plt.xticks(p, [str(int(x)) for x in p])
    plt.xlabel('Processors')
    plt.ylabel('Speedup')
    plt.title('Amdahl Speedup')
    plt.legend()
    plt.tight_layout()
    plt.savefig(os.path.join(args.out_dir, 'tp2_amdahl.png'), dpi=150)
    plt.close()
    plt.figure()
    for fs, lab in zip(fs_list, labels):
        s = gustafson(fs, p)
        plt.plot(p, s, marker='o', label=lab)
    plt.xscale('log', base=2)
    plt.xticks(p, [str(int(x)) for x in p])
    plt.xlabel('Processors')
    plt.ylabel('Speedup')
    plt.title('Gustafson Speedup')
    plt.legend()
    plt.tight_layout()
    plt.savefig(os.path.join(args.out_dir, 'tp2_gustafson.png'), dpi=150)
    plt.close()

if __name__ == '__main__':
    main()
