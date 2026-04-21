// Function: FUN_00743e40
// Address: 00743e40


void FUN_00743e40(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (param_2 - param_1 >> 3) - (param_2 - param_1 >> 0x1f) >> 1;
  if (0 < iVar3) {
    iVar4 = param_1 + iVar3 * 8;
    do {
      puVar1 = (undefined4 *)(iVar4 + -4);
      puVar2 = (undefined4 *)(iVar4 + -8);
      iVar4 = iVar4 + -8;
      iVar3 = iVar3 + -1;
      FUN_005033d0(param_1,*puVar2,*puVar1,param_3);
    } while (0 < iVar3);
  }
  return;
}


