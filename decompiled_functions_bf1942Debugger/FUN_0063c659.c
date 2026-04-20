/*
 * Program: BF1942_r.exe
 * Function: FUN_0063c659
 * Entry: 0063c659
 * Naming: address-based
 */


void FUN_0063c659(uint param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  uVar2 = FUN_006317b1();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &param_2;
    iVar3 = FUN_006317b1(puVar4);
    FUN_0063c724(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_006317b1();
    if (uVar1 < uVar2) {
      FUN_0063c6c4(&param_1,*(int *)(in_ECX + 4) + uVar1 * 4,*(undefined4 *)(in_ECX + 8));
    }
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
  }
  return;
}


