// Function: FUN_005982f0
// Address: 005982f0


undefined4 * __thiscall
FUN_005982f0(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  
  if (param_2 == param_3) {
    *param_1 = param_4;
    return param_1;
  }
  do {
    iVar1 = param_3 + -0x14;
    param_4 = param_4 + -5;
    *param_4 = *(undefined4 *)(param_3 + -0x14);
    FUN_00598140(param_3 + -0x10);
    param_3 = iVar1;
  } while (iVar1 != param_2);
  *param_1 = param_4;
  return param_1;
}


