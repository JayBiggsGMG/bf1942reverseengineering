#ifndef BFPLAYER_GENERAL_H
#define BFPLAYER_GENERAL_H

#include <stdint.h>

/*
 * Cross-build BFPlayer reconstruction.
 *
 * Confidence levels:
 * - confirmed: direct constructor/getter/setter evidence
 * - probable: inferred from Linux/Mac alignment or strong WinPC behavior match
 *
 * This header intentionally favors stable semantic anchors over speculative full-class recovery.
 */

typedef struct BFString_Linux {
    uint32_t words[2];
} BFString_Linux;

typedef struct BFString_Mac {
    uint32_t words[4];
} BFString_Mac;

typedef struct BFPlayer_Linux {
    void *vftable0;                 /* 0x000 confirmed */
    void *vftable1;                 /* 0x004 confirmed */
    void *vftable2;                 /* 0x008 confirmed */
    uint16_t net_or_class_bits;     /* 0x00c probable */
    uint16_t pad_00e;
    int32_t misc_010;               /* 0x010 probable */
    uint8_t flag_014;               /* 0x014 probable */
    uint8_t pad_015[3];
    float scalar_018;               /* 0x018 probable */
    uint8_t flag_01c;               /* 0x01c probable */
    uint8_t pad_01d[3];
    int32_t misc_020;               /* 0x020 probable */
    uint8_t memblock_large;         /* 0x024 probable */
    uint8_t flag_025;               /* 0x025 probable */
    uint8_t pad_026[0x044 - 0x026];

    BFString_Linux name;            /* 0x044 confirmed */
    void *vehicle;                  /* 0x04c confirmed */
    void *camera;                   /* 0x050 confirmed */
    int32_t inputId;                /* 0x054 confirmed */
    int32_t playerId;               /* 0x058 confirmed */

    uint8_t pad_05c[0x078 - 0x05c];
    uint8_t isAIPlayer;             /* 0x078 confirmed */
    uint8_t isAlive;                /* 0x079 confirmed */
    uint8_t pad_07a[2];
    int32_t team;                   /* 0x07c confirmed */
    int32_t kit;                    /* 0x080 probable */
    uint8_t pad_084[0x090 - 0x084];
    int32_t spawnGroup;             /* 0x090 confirmed */

    uint8_t pad_094[0x14a - 0x094];
    uint8_t isRemote;               /* 0x14a confirmed */
    uint8_t pad_14b[0x1ac - 0x14b];
} BFPlayer_Linux;

typedef struct BFPlayer_Mac {
    void *vftable0;                 /* 0x000 confirmed */
    void *vftable1;                 /* 0x004 confirmed */
    void *vftable2;                 /* 0x008 confirmed */
    uint16_t net_or_class_bits;     /* 0x00c probable */
    uint16_t pad_00e;
    int32_t misc_010;               /* 0x010 probable */
    uint8_t flag_014;               /* 0x014 probable */
    uint8_t pad_015[3];
    float scalar_018;               /* 0x018 probable */
    uint8_t flag_01c;               /* 0x01c probable */
    uint8_t pad_01d[3];
    int32_t misc_020;               /* 0x020 probable */
    uint8_t memblock_large;         /* 0x024 probable */
    uint8_t flag_025;               /* 0x025 probable */
    uint8_t pad_026[0x044 - 0x026];

    BFString_Mac name;              /* 0x044 confirmed */
    void *vehicle;                  /* 0x054 confirmed */
    void *camera;                   /* 0x058 confirmed */
    int32_t inputId;                /* 0x05c confirmed */
    int32_t playerId;               /* 0x060 confirmed */

    uint8_t pad_064[0x088 - 0x064];
    uint8_t isAIPlayer;             /* 0x088 confirmed */
    uint8_t isAlive;                /* 0x089 confirmed */
    uint8_t pad_08a[2];
    int32_t team;                   /* 0x08c confirmed */
    int32_t kit;                    /* 0x090 confirmed */
    uint8_t pad_094[0x0a0 - 0x094];
    int32_t spawnGroup;             /* 0x0a0 confirmed */

    uint8_t pad_0a4[0x162 - 0x0a4];
    uint8_t isRemote;               /* 0x162 confirmed */
    uint8_t pad_163[0x1d4 - 0x163];
} BFPlayer_Mac;

typedef struct BFPlayer_WinPC_Partial {
    uint8_t pad_000[0x0ac];
    int32_t team;                   /* 0x0ac confirmed via FUN_00407600 */
    uint8_t pad_0b0[0x0c4 - 0x0b0];
    int32_t spawnGroup;             /* 0x0c4 confirmed via FUN_00407600 */
} BFPlayer_WinPC_Partial;

/*
 * WinPC probable drift note:
 * - Mac team/spawnGroup sits at 0x08c/0x0a0.
 * - WinPC team/spawnGroup sits at 0x0ac/0x0c4.
 * - The confirmed WinPC pair therefore drifts by +0x20 relative to Mac.
 * - Earlier WinPC BFPlayer fields should not be treated as fixed until a second semantic anchor is recovered.
 */

#endif