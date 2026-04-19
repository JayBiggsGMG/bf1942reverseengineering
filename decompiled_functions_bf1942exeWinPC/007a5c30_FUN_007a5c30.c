// Function: FUN_007a5c30
// Address: 007a5c30


undefined4 * __thiscall
FUN_007a5c30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_007a58f0();
  *param_1 = &PTR_FUN_0093a1a0;
  param_1[4] = 1;
  param_1[0xc] = param_2;
  param_1[2] = param_3;
  param_1[0xb] = 0xffffffff;
  param_1[0xd] = param_4;
  puVar2 = param_1 + 5;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}


