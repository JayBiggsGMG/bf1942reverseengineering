/*
 * Program: BF1942_r.exe
 * Function: FUN_005636d2
 * Entry: 005636d2
 * Naming: address-based
 */


void FUN_005636d2(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0xc) <= (uint)((*(int *)(in_ECX + 8) - iVar1) / 0xc)
     )) {
    FUN_00563766(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  else {
    uVar2 = FUN_00563734(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


