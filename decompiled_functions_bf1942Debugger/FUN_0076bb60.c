/*
 * Program: BF1942_r.exe
 * Function: FUN_0076bb60
 * Entry: 0076bb60
 * Naming: address-based
 */


void FUN_0076bb60(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_1 + 0xc))();
  iVar2 = FUN_0076a617(uVar1);
  if (iVar2 != 0) {
    FUN_0076b33c(*(undefined4 *)(iVar2 + 4),&param_1);
  }
  return;
}


