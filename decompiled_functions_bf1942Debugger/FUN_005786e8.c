/*
 * Program: BF1942_r.exe
 * Function: FUN_005786e8
 * Entry: 005786e8
 * Naming: address-based
 */


void FUN_005786e8(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  
  piVar1 = param_1;
  for (; in_ECX != (int *)0x0; in_ECX = (int *)in_ECX[0x15]) {
    if ((*(byte *)(in_ECX + 1) & 1) == 0) {
      if ((piVar1 == (int *)0x0) || (cVar2 = (**(code **)*piVar1)(in_ECX), cVar2 != '\0')) {
        param_1 = in_ECX;
        FUN_004e1030(&param_1);
      }
      iVar3 = (**(code **)(*in_ECX + 0x78))();
      if (iVar3 != 0) {
        FUN_005786e8(piVar1);
      }
    }
  }
  return;
}


