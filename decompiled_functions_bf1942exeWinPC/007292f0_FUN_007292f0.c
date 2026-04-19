// Function: FUN_007292f0
// Address: 007292f0


void FUN_007292f0(uint param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  uint unaff_retaddr;
  
  piVar2 = DAT_00a89cdc;
  piVar1 = DAT_00a89cd8;
  if ((((DAT_00a89cdc != (int *)0x0) && (DAT_00a89cd8 != (int *)0x0)) &&
      (uVar4 = (**(code **)(*DAT_00a89cd8 + 0xc))(), param_1 < uVar4)) &&
     (((cVar3 = (**(code **)(*piVar1 + 0x10))(param_1), cVar3 != '\0' &&
       (uVar4 = (**(code **)(*piVar1 + 0x40))(param_1), uVar4 <= unaff_retaddr)) &&
      (uVar4 = (**(code **)(*piVar1 + 0x44))(param_1), unaff_retaddr <= uVar4)))) {
    (**(code **)(*piVar2 + 0x4c))(param_1,unaff_retaddr);
  }
  return;
}


