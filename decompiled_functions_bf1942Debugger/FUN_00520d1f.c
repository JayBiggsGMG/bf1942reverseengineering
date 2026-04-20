/*
 * Program: BF1942_r.exe
 * Function: FUN_00520d1f
 * Entry: 00520d1f
 * Naming: address-based
 */


undefined4 FUN_00520d1f(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int *piVar3;
  
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x68);
    if (0 < param_1) {
      piVar3 = (int *)(in_ECX + 0x88);
      do {
        if (iVar1 < *piVar3) {
          *(int *)(in_ECX + 0x68) = *piVar3;
          FUN_004d4c4b(piVar3 + -5);
        }
        piVar3 = piVar3 + 6;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    uVar2 = 1;
  }
  return uVar2;
}


