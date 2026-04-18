// Function: FUN_00729250
// Address: 00729250


void FUN_00729250(uint param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  
  piVar1 = DAT_00a89cdc;
  if ((((DAT_00a89cdc != (int *)0x0) && (DAT_00a89cd8 != (int *)0x0)) &&
      (uVar3 = (**(code **)(*DAT_00a89cd8 + 0xc))(), param_1 < uVar3)) &&
     (cVar2 = (**(code **)(*piVar1 + 0x1c))(param_1), cVar2 != '\0')) {
    (**(code **)(*piVar1 + 0x44))(param_1,param_1);
  }
  return;
}


