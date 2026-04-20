/*
 * Program: BF1942_r.exe
 * Function: FUN_008fc691
 * Entry: 008fc691
 * Naming: address-based
 */


uint FUN_008fc691(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  float10 fVar4;
  
  piVar3 = *(int **)(in_ECX + 4);
  if (((piVar3 != (int *)0x0) && (*(int **)(in_ECX + 8) != (int *)0x0)) &&
     (*(int *)(in_ECX + 0xc) != 0)) {
    iVar1 = *piVar3;
    piVar3 = *(int **)(in_ECX + 0xc);
    fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
    (**(code **)(*piVar3 + 0x5c))(param_1,(float)fVar4);
    uVar2 = FUN_00921ea8();
    piVar3 = (int *)(**(code **)(iVar1 + 0x40))(param_1,uVar2);
  }
  return (uint)piVar3 & 0xffffff00;
}


