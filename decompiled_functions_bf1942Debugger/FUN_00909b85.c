/*
 * Program: BF1942_r.exe
 * Function: FUN_00909b85
 * Entry: 00909b85
 * Naming: address-based
 */


undefined4 FUN_00909b85(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  
  piVar3 = (int *)0x0;
  piVar4 = *(int **)(in_ECX + 8);
  while( true ) {
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    if (piVar4 == param_2) break;
    iVar2 = (**(code **)(*piVar4 + 0x18))();
    if ((iVar2 != 0) && (cVar1 = (**(code **)(*piVar4 + 0x34))(param_1,param_2), cVar1 != '\0')) {
      return 1;
    }
    piVar3 = piVar4;
    piVar4 = (int *)piVar4[1];
  }
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  if (piVar3 == (int *)0x0) {
    *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(*(int *)(in_ECX + 8) + 4);
  }
  else {
    piVar3[1] = piVar4[1];
  }
  piVar4[1] = 0;
  (**(code **)*piVar4)(1);
  return 1;
}


