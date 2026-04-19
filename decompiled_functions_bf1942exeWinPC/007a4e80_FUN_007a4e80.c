// Function: FUN_007a4e80
// Address: 007a4e80


void __fastcall FUN_007a4e80(int *param_1)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  
  if (((param_1[param_1[2] + 0xb] != -1) && (param_1[2] != 0)) && ((char)param_1[3] != '\0')) {
    cVar1 = (**(code **)(*param_1 + 0x68))();
    if (cVar1 != '\0') {
      iVar4 = *DAT_00a89fb8;
      bVar2 = (**(code **)(*param_1 + 0xbc))();
      piVar3 = (int *)(**(code **)(iVar4 + 0xdc))(param_1[2],(bVar2 & 8) == 8);
      (**(code **)(*piVar3 + 0xc))(param_1[param_1[2] + 0xb]);
    }
  }
  param_1 = param_1 + 5;
  if (param_1 != (int *)0x0) {
    iVar4 = 6;
    do {
      if ((int *)*param_1 != (int *)0x0) {
        (**(code **)(*(int *)*param_1 + 0x14))();
      }
      param_1 = param_1 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}


