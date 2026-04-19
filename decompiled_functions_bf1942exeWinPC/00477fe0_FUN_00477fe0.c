// Function: FUN_00477fe0
// Address: 00477fe0


void __fastcall FUN_00477fe0(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[7];
  if ((iVar1 != 0) && (param_1[0x18] == 0)) {
    if (iVar1 == 1) {
      (**(code **)(*param_1 + 8))();
    }
    else if (iVar1 == 2) {
      (**(code **)(*param_1 + 0xc))(param_1 + 8,param_1[0x17]);
    }
    else if (iVar1 == 3) {
      (**(code **)(*param_1 + 0x10))(param_1 + 0xf,param_1[0x16],param_1[0x17]);
    }
  }
  if (((char)param_1[4] != '\0') && (param_1[0x18] == 0)) {
    FUN_00480590();
    return;
  }
  return;
}


