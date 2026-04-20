/*
 * Program: BF1942_r.exe
 * Function: FUN_0068f071
 * Entry: 0068f071
 * Naming: address-based
 */


void FUN_0068f071(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  for (iVar2 = *(int *)(param_2 + 0x9c); iVar2 != *(int *)(param_2 + 0xa0); iVar2 = iVar2 + 4) {
    FUN_0068e98f(iVar2);
  }
  uVar3 = 0;
  if (*(int *)(param_2 + 0x94) != 0) {
    do {
      iVar2 = uVar3 + *(int *)(param_2 + 0x94);
      cVar1 = FUN_0068c7ca(iVar2 + 0x84,*(undefined4 *)(iVar2 + 0x90));
      if (cVar1 != '\0') {
        iVar2 = FUN_0068b8ab();
        if (iVar2 == 0) {
          uVar4 = 1;
        }
        else {
          if (iVar2 != 1) goto LAB_0068f0fd;
          uVar4 = 0;
        }
        FUN_0068f071(param_1,*(int *)(param_2 + 0x94) + uVar3,param_3,uVar4);
      }
LAB_0068f0fd:
      uVar3 = uVar3 + 0xa8;
    } while (uVar3 < 0x2a0);
  }
  return;
}


