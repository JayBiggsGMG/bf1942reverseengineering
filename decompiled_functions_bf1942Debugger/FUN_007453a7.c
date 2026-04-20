/*
 * Program: BF1942_r.exe
 * Function: FUN_007453a7
 * Entry: 007453a7
 * Naming: address-based
 */


void FUN_007453a7(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = param_1;
  uVar4 = 0;
  iVar2 = FUN_0050cb7f();
  if (iVar2 != 0) {
    do {
      param_1 = uVar4 | 0x20000000;
      FUN_0051667b(&param_1);
      FUN_00744c06(*(undefined4 *)(*(int *)(iVar1 + 4) + uVar4 * 4),param_2);
      uVar4 = uVar4 + 1;
      uVar3 = FUN_0050cb7f();
    } while (uVar4 < uVar3);
  }
  param_1 = 0xffffffff;
  FUN_0051667b(&param_1);
  return;
}


