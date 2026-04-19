// Function: FUN_006ddb40
// Address: 006ddb40


undefined4 * __fastcall FUN_006ddb40(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_FUN_00924738;
  param_1[1] = 0;
  param_1[4] = 2;
  iVar1 = FUN_0045baf0(0xa0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006d91f0(param_1);
  }
  param_1[2] = uVar2;
  iVar1 = FUN_0045baf0(0x8c);
  if (iVar1 != 0) {
    uVar2 = FUN_006dc800(param_1);
    param_1[3] = uVar2;
    return param_1;
  }
  param_1[3] = 0;
  return param_1;
}


