/*
 * Program: BF1942_r.exe
 * Function: FUN_008fc1c8
 * Entry: 008fc1c8
 * Naming: address-based
 */


uint FUN_008fc1c8(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  float10 fVar3;
  undefined4 unaff_retaddr;
  
  piVar2 = *(int **)(in_ECX + 4);
  if ((piVar2 != (int *)0x0) && (*(int **)(in_ECX + 8) != (int *)0x0)) {
    iVar1 = *piVar2;
    fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
    piVar2 = (int *)(**(code **)(iVar1 + 0x4c))(unaff_retaddr,(float)fVar3);
  }
  return (uint)piVar2 & 0xffffff00;
}


