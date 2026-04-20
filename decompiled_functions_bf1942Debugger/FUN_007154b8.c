/*
 * Program: BF1942_r.exe
 * Function: FUN_007154b8
 * Entry: 007154b8
 * Naming: address-based
 */


void FUN_007154b8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x36c) = param_2;
  *(undefined4 *)(in_ECX + 0x370) = param_1;
  iVar2 = FUN_00921ea8();
  iVar1 = *(int *)(in_ECX + 0x338);
  *(int *)(in_ECX + 0x37c) = iVar2 + 2;
  if (iVar1 < iVar2 + 2) {
    *(int *)(in_ECX + 0x37c) = iVar1;
    *(float *)(in_ECX + 0x36c) = (float)(iVar1 * DAT_00bfe838) * DAT_00d07684;
  }
  FUN_006b9e92(*(float *)(in_ECX + 0x36c) / DAT_00d07684);
  FUN_006b9e3a(*(float *)(in_ECX + 0x370) / DAT_00d07684);
  return;
}


