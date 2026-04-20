/*
 * Program: BF1942_r.exe
 * Function: FUN_0089f45d
 * Entry: 0089f45d
 * Naming: address-based
 */


uint FUN_0089f45d(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = FUN_0089f3f7(param_1);
  uVar3 = FUN_0089f3f7(param_2);
  if (uVar2 == uVar3) {
    cVar1 = FUN_0089f136(*(undefined4 *)(param_1 + 4));
    if ((cVar1 == '\0') || (*(int *)(param_1 + 4) != *(int *)(param_2 + 4))) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = uVar3 & 0xffffff00;
  }
  return uVar3;
}


