/*
 * Program: BF1942_r.exe
 * Function: FUN_00755f33
 * Entry: 00755f33
 * Naming: address-based
 */


void FUN_00755f33(ushort *param_1,byte *param_2)

{
  thunk_FUN_0049c0f6("PatchTerrain__uncompressColors",&DAT_00bfe828);
  *param_2 = (byte)(*param_1 >> 8) & 0xf8;
  param_2[1] = (char)(*param_1 >> 5) << 2;
  param_2[2] = (char)*param_1 << 3;
  param_2[3] = (byte)(param_1[1] >> 8) & 0xf8;
  param_2[4] = (char)(param_1[1] >> 5) << 2;
  param_2[5] = (char)param_1[1] << 3;
  param_2[6] = (byte)((ulonglong)((uint)param_2[3] + (uint)*param_2 * 2) / 3);
  param_2[7] = (byte)((ulonglong)((uint)param_2[4] + (uint)param_2[1] * 2) / 3);
  param_2[8] = (byte)((ulonglong)((uint)param_2[5] + (uint)param_2[2] * 2) / 3);
  param_2[9] = (byte)((ulonglong)((uint)*param_2 + (uint)param_2[3] * 2) / 3);
  param_2[10] = (byte)((ulonglong)((uint)param_2[1] + (uint)param_2[4] * 2) / 3);
  param_2[0xb] = (byte)((ulonglong)((uint)param_2[2] + (uint)param_2[5] * 2) / 3);
  thunk_FUN_0049c128();
  return;
}


