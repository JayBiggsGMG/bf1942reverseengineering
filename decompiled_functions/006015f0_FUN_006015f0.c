// Function: FUN_006015f0
// Address: 006015f0


int __fastcall FUN_006015f0(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    if (param_1[6] != 0) {
      (**(code **)(*param_1 + 0x20))(0);
      FUN_005964c0();
      return 0;
    }
    (**(code **)(*param_1 + 0x20))(1);
  }
  return iVar1;
}


