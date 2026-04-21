/*
 * Program: Battlefield 1942
 * Function: SwapBMPFileHeader
 * Entry: 0000a044
 * Naming: semantic
 */


/* SwapBMPFileHeader(tagBITMAPFILEHEADER*) */

void SwapBMPFileHeader(tagBITMAPFILEHEADER *param_1)

{
  *(ushort *)param_1 = CONCAT11(param_1[1],*param_1);
  *(uint *)(param_1 + 2) =
       (uint)(byte)param_1[5] << 0x18 | (uint)(byte)param_1[4] << 0x10 | (uint)(byte)param_1[3] << 8
       | (uint)(byte)param_1[2];
  *(ushort *)(param_1 + 6) = CONCAT11(param_1[7],param_1[6]);
  *(ushort *)(param_1 + 8) = CONCAT11(param_1[9],param_1[8]);
  *(uint *)(param_1 + 10) =
       (uint)(byte)param_1[0xd] << 0x18 | (uint)(byte)param_1[0xc] << 0x10 |
       (uint)(byte)param_1[0xb] << 8 | (uint)(byte)param_1[10];
  return;
}


