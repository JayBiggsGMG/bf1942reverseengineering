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

typedef struct BFString_WinPC {
    uint32_t words[7];
} BFString_WinPC;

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
    uint8_t pad_000[0x044];
    BFString_WinPC name;            /* 0x044 confirmed via ctor/dtor-backed WinPC layout anchor; best current match for the BFPlayer name string */
    uint32_t field_060_unknown;     /* 0x060 ctor-backed, unresolved */
    uint32_t field_064_unknown;     /* 0x064 direct raw getter FUN_00409490; ctor initializes to 0 */
    uint32_t field_068_unknown;     /* 0x068 direct raw setter FUN_00409480; ctor initializes to 0 */
    int32_t field_06c_unknown;      /* 0x06c ctor initializes to -1; mutated by FUN_004095b0 in a getVehicle/getInputId-like vtable +0x38/+0x40 path that matches Linux/Mac setVehicle(IObject*, int); best current inputId-cache candidate, still not confirmed */
    int32_t field_070_unknown;      /* 0x070 ctor initializes to -1; unresolved sibling field in same early identity block */
    uint32_t field_074_unknown;     /* 0x074 direct raw getter FUN_00409460; ctor initializes to 0 */
    BFString_WinPC string_078_unknown; /* 0x078 ctor/dtor-backed secondary string, role unresolved */
    uint8_t pad_094[0x0a4 - 0x094];
    uint8_t flag_0a4_unknown;        /* 0x0a4 confirmed raw byte in contiguous WinPC flag run; direct getter FUN_00736140 and row export FUN_00406a30 */
    uint8_t flag_0a5_unknown;        /* 0x0a5 confirmed raw byte in contiguous WinPC flag run; direct getter/setter FUN_00736180/FUN_00736170 */
    uint8_t flag_0a6_unknown;        /* 0x0a6 confirmed raw byte in contiguous WinPC flag run; direct getter/setter FUN_007361a0/FUN_00736190 */
    uint8_t flag_0a7_unknown;        /* 0x0a7 confirmed raw byte in contiguous WinPC flag run; direct getter/setter FUN_007361c0/FUN_007361b0 */
    uint8_t isAIPlayer;             /* 0x0a8 confirmed via direct getter/setter helpers, round-stats serializer, raw row export, and Linux/Mac cross-build alignment */
    uint8_t isAlive;                /* 0x0a9 confirmed via direct getter/setter helpers, current-player wrapper, death/spawn state transitions, and team-3 cross-build alignment */
    uint8_t pad_0aa[2];
    int32_t team;                   /* 0x0ac confirmed via FUN_00407600 */
    int32_t field_b0_unknown;       /* 0x0b0 confirmed current-object wrapper; inferred dead-player selected kit/class cache used by deploy logic */
    uint8_t pad_0b4[0x0c4 - 0x0b4];
    int32_t spawnGroup;             /* 0x0c4 confirmed via FUN_00407600 */
} BFPlayer_WinPC_Partial;

/*
 * WinPC probable drift note:
 * - Mac team/spawnGroup sits at 0x08c/0x0a0.
 * - WinPC team/spawnGroup sits at 0x0ac/0x0c4.
 * - The confirmed WinPC pair therefore drifts by +0x20 relative to Mac.
 * - WinPC ctor/dtor pair FUN_00409630 / FUN_00409220 now anchor the object itself rather than only the wrapper surface.
 * - That ctor-backed identity boundary confirms a string-sized field at +0x44, unresolved raw fields across +0x60..+0x74, and a second string-sized field at +0x78 before the gameplay block begins.
 * - Direct field helpers and current-object wrapper exports now prove a contiguous flag run at +0x0a4..+0x0a9 and field +0x0b0 on the same object.
 * - WinPC +0x0a8 matches Linux/Mac isAI by both behavior and relative position to isAlive/team.
 * - WinPC +0x0a9 matches Linux/Mac isAlive by both behavior and relative position to team (team - 3).
 * - WinPC +0x0a4..+0x0a7 are confirmed raw bytes through tiny helpers and the row-export path, but their semantics remain unresolved.
 * - The first WinPC string at +0x44 is now the best constructor-backed candidate for name, matching Linux/Mac placement and the WinPC player-name accessor domain.
 * - Current-object wrappers also show WinPC BFPlayer-like vtable behavior:
 *   +0x18 behaves in the public player-name accessor domain on objects returned by manager +0x14/+0x18.
 *   +0x44 behaves in the public playerId accessor domain on that same BFPlayer-like object family.
 *   +0x50 is a separate active-round or spawned-partition gate on the manager/list object family; do not collapse it into the direct `isAlive` field at +0xa9.
 *   +0x58 behaves as an isAI accessor on that same object family; player-facing serializers and debriefing UI use it to distinguish human vs bot rows, and direct helpers pin the concrete field at +0xa8.
 *   +0x38 behaves like getVehicle, and +0x3c behaves like setVehicle/setVehicleWithInputId.
 * - The visible WinPC script registration subset is narrower than Linux/Mac: current corpus exposes setName, setVehicle, and getVehicle stubs, but no matching getId/getCamera/getName registration stubs.
 * - WinPC +0x0b0 also has same-player writes in dead-player deploy-selection paths and now best fits a selected kit/class cache; nearby deploy UI uses a controlled soldier/occupant-side DAT_008dcd10 entity field at +0x268 (index 0x9a) for the active class, which explains why a player-side cache may only matter while dead.
 * - The nearby registration stubs around 0043ed30/0043f0d0 are not used here as names by adjacency alone.
 * - Vehicle/camera/inputId/playerId inside the WinPC +0x60..+0x78 boundary still should not be named from constructor shape alone.
 */

#endif