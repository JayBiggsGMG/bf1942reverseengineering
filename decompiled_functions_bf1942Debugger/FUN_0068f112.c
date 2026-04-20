/*
 * Program: BF1942_r.exe
 * Function: FUN_0068f112
 * Entry: 0068f112
 * Naming: address-based
 */


void FUN_0068f112(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  for (iVar3 = *(int *)(param_1 + 0x9c); iVar3 != *(int *)(param_1 + 0xa0); iVar3 = iVar3 + 4) {
    cVar1 = FUN_0068d7f0();
    if (cVar1 != '\0') {
      FUN_0068e98f(iVar3);
    }
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0x94) != 0) {
    do {
      iVar3 = *(int *)(param_1 + 0x94);
      cVar1 = FUN_0068d7f0();
      if (cVar1 != '\0') {
        FUN_0068f112(iVar3 + uVar2,param_2,param_3,param_4);
      }
      uVar2 = uVar2 + 0xa8;
    } while (uVar2 < 0x2a0);
  }
  return;
}


