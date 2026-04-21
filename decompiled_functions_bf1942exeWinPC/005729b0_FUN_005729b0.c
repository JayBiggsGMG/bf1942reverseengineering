// Function: FUN_005729b0
// Address: 005729b0


void FUN_005729b0(int *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  iVar1 = (int)param_1;
  if (param_1 == (int *)0x0) {
    FUN_00748870(&param_1);
    return;
  }
  piVar3 = (int *)FUN_007fd440();
  param_1 = piVar3;
  cVar2 = (**(code **)(*piVar3 + 4))(iVar1);
  if (cVar2 == '\0') {
    (**(code **)*piVar3)(1);
    FUN_00748870(&stack0xfffffffc);
    return;
  }
  FUN_00748870(&stack0x00000000);
  return;
}


