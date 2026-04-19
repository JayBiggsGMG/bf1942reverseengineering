// Function: FUN_007fcf80
// Address: 007fcf80


int * __fastcall FUN_007fcf80(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *local_4;
  
  if ((DAT_00a8fdbc == 0) || (local_4 = param_1, DAT_00a8fdc0 - DAT_00a8fdbc >> 2 == 0)) {
    local_4 = (int *)0x0;
    FUN_00748870(&local_4);
  }
  piVar2 = (int *)FUN_007fe8b0();
  local_4 = piVar2;
  cVar1 = (**(code **)(*piVar2 + 4))(param_2);
  if (cVar1 != '\0') {
    (**(code **)(*piVar2 + 0x38))(0x20);
    if (DAT_00a8fd9c == '\0') {
      if (DAT_00a8fd9d != '\0') {
        (**(code **)(*piVar2 + 0x3c))(4);
      }
    }
    else {
      (**(code **)(*piVar2 + 0x3c))(2);
    }
    if (DAT_00a8fdbc == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = DAT_00a8fdc0 - DAT_00a8fdbc >> 2;
    }
    piVar2 = (int *)FUN_007fce20(param_2);
    *piVar2 = iVar3;
    FUN_00748870(&stack0xfffffff4);
    *param_1 = iVar3;
    return param_1;
  }
  (**(code **)*piVar2)(1);
  *param_1 = 0;
  return param_1;
}


