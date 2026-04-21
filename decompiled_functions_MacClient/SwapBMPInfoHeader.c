/*
 * Program: Battlefield 1942
 * Function: SwapBMPInfoHeader
 * Entry: 0000a080
 * Naming: semantic
 */


/* SwapBMPInfoHeader(tagBITMAPINFOHEADER*) */

void SwapBMPInfoHeader(tagBITMAPINFOHEADER *param_1)

{
  *(uint *)param_1 =
       (uint)(byte)param_1[3] << 0x18 | (uint)(byte)param_1[2] << 0x10 | (uint)(byte)param_1[1] << 8
       | (uint)(byte)*param_1;
  *(uint *)(param_1 + 4) =
       (uint)(byte)param_1[7] << 0x18 | (uint)(byte)param_1[6] << 0x10 | (uint)(byte)param_1[5] << 8
       | (uint)(byte)param_1[4];
  *(uint *)(param_1 + 8) =
       (uint)(byte)param_1[0xb] << 0x18 | (uint)(byte)param_1[10] << 0x10 |
       (uint)(byte)param_1[9] << 8 | (uint)(byte)param_1[8];
  *(ushort *)(param_1 + 0xc) = CONCAT11(param_1[0xd],param_1[0xc]);
  *(ushort *)(param_1 + 0xe) = CONCAT11(param_1[0xf],param_1[0xe]);
  *(uint *)(param_1 + 0x10) =
       (uint)(byte)param_1[0x13] << 0x18 | (uint)(byte)param_1[0x12] << 0x10 |
       (uint)(byte)param_1[0x11] << 8 | (uint)(byte)param_1[0x10];
  *(uint *)(param_1 + 0x14) =
       (uint)(byte)param_1[0x17] << 0x18 | (uint)(byte)param_1[0x16] << 0x10 |
       (uint)(byte)param_1[0x15] << 8 | (uint)(byte)param_1[0x14];
  *(uint *)(param_1 + 0x18) =
       (uint)(byte)param_1[0x1b] << 0x18 | (uint)(byte)param_1[0x1a] << 0x10 |
       (uint)(byte)param_1[0x19] << 8 | (uint)(byte)param_1[0x18];
  *(uint *)(param_1 + 0x1c) =
       (uint)(byte)param_1[0x1f] << 0x18 | (uint)(byte)param_1[0x1e] << 0x10 |
       (uint)(byte)param_1[0x1d] << 8 | (uint)(byte)param_1[0x1c];
  *(uint *)(param_1 + 0x20) =
       (uint)(byte)param_1[0x23] << 0x18 | (uint)(byte)param_1[0x22] << 0x10 |
       (uint)(byte)param_1[0x21] << 8 | (uint)(byte)param_1[0x20];
  *(uint *)(param_1 + 0x24) =
       (uint)(byte)param_1[0x27] << 0x18 | (uint)(byte)param_1[0x26] << 0x10 |
       (uint)(byte)param_1[0x25] << 8 | (uint)(byte)param_1[0x24];
  return;
}


