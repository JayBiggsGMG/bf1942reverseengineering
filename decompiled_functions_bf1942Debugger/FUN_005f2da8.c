/*
 * Program: BF1942_r.exe
 * Function: FUN_005f2da8
 * Entry: 005f2da8
 * Naming: address-based
 */


void FUN_005f2da8(void)

{
  int iVar1;
  int in_ECX;
  int local_8;
  
  iVar1 = DAT_00c4cf40;
  local_8 = in_ECX;
  FUN_005f2bb5(&local_8,&stack0x00000004);
  if (local_8 != *(int *)(iVar1 + 4)) {
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(local_8 + 0x10);
  }
  *(undefined1 *)(in_ECX + 0x52) = 1;
  return;
}


