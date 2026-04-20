/*
 * Program: BF1942_r.exe
 * Function: FUN_005001c3
 * Entry: 005001c3
 * Naming: address-based
 */


void FUN_005001c3(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  iVar1 = *(int *)(in_ECX + 0x4c);
  FUN_005acfbf();
  uVar2 = *(undefined4 *)(iVar1 + 0x208);
  FUN_004d4d0e(uVar2);
  FUN_004d7a55(uVar2);
  (**(code **)(*DAT_00c285d0 + 0xc))(in_ECX + 0x11c);
  return;
}


