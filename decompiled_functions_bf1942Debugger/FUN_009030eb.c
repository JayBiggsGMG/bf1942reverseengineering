/*
 * Program: BF1942_r.exe
 * Function: FUN_009030eb
 * Entry: 009030eb
 * Naming: address-based
 */


float10 FUN_009030eb(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  undefined4 unaff_retaddr;
  
  if ((*(int **)(in_ECX + 0xc) == (int *)0x0) || (*(int **)(in_ECX + 8) == (int *)0x0)) {
    fVar3 = (float10)0.0;
  }
  else {
    iVar1 = **(int **)(in_ECX + 8);
    (**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
    uVar2 = FUN_00921ea8();
    fVar3 = (float10)(**(code **)(iVar1 + 0x58))(unaff_retaddr,uVar2);
  }
  return fVar3;
}


