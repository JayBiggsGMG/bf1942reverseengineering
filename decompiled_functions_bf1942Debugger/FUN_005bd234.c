/*
 * Program: BF1942_r.exe
 * Function: FUN_005bd234
 * Entry: 005bd234
 * Naming: address-based
 */


void FUN_005bd234(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  FUN_005acfbf();
  uVar1 = (**(code **)(*DAT_00c285d4 + 0x78))();
  *(undefined4 *)(in_ECX + 0x19c) = uVar1;
  FUN_005bcd79();
  iVar2 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  if ((iVar2 != 0) && (*(int *)(in_ECX + 400) != 0)) {
    FUN_005bccbb(0);
  }
  return;
}


