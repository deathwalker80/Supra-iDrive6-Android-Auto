/* Declarations for the QNX 6.5 io-pkt (NetBSD) BPF interface used by NBT-AAD.
 * Request codes and record layouts checked against the official v1.9.131 binary (qcc build). */
#ifndef NBT_COMPAT_NET_BPF_H
#define NBT_COMPAT_NET_BPF_H
#include <sys/types.h>
#include <sys/time.h>
#include <net/if.h>
#include <stdint.h>

#define BPF_ALIGNMENT sizeof(long)
#define BPF_WORDALIGN(x) (((x) + (BPF_ALIGNMENT - 1)) & ~(BPF_ALIGNMENT - 1))
#define DLT_EN10MB 1

struct bpf_insn {
    unsigned short code;
    unsigned char jt;
    unsigned char jf;
    uint32_t k;
};
struct bpf_program {
    unsigned int bf_len;
    struct bpf_insn *bf_insns;
};
struct bpf_timeval {
    long tv_sec;
    long tv_usec;
};
struct bpf_hdr {
    struct bpf_timeval bh_tstamp;
    uint32_t bh_caplen;
    uint32_t bh_datalen;
    unsigned short bh_hdrlen;
};
struct bpf_stat {
    uint64_t bs_recv;
    uint64_t bs_drop;
    uint64_t bs_capt;
    uint64_t bs_padding[13];
};
struct bpf_stat_old {
    unsigned int bs_recv;
    unsigned int bs_drop;
};

#define BIOCGBLEN     0x40044266u
#define BIOCSBLEN     0xc0044266u
#define BIOCSETF      0x80084267u
#define BIOCGDLT      0x4004426au
#define BIOCSETIF     0x8090426cu
#define BIOCSRTIMEOUT 0x8008426du
#define BIOCGSTATS    0x4080426fu
#define BIOCGSTATSOLD 0x4008426fu
#define BIOCIMMEDIATE 0x80044270u
#define BIOCSSEESENT  0x80044279u
#endif
