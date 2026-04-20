/*
 * Program: BF1942_r.exe
 * Function: FUN_005fae47
 * Entry: 005fae47
 * Naming: address-based
 */


undefined4 FUN_005fae47(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *in_ECX;
  
  iVar1 = *DAT_00c285d8;
  uVar2 = (**(code **)(*in_ECX + 0x40))();
  uVar2 = (**(code **)(*in_ECX + 0x38))(0xc367,uVar2);
  piVar3 = (int *)(**(code **)(iVar1 + 0x40))(uVar2);
  if (piVar3 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar3 + 8))(0xc367);
    return uVar2;
  }
  return 0;
}


