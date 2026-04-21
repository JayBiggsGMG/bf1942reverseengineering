// Function: FUN_007a6840
// Address: 007a6840


undefined4 * __thiscall FUN_007a6840(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  param_1[7] = param_3;
  param_1[8] = param_2;
  *param_1 = &PTR_LAB_0093a300;
  puVar2 = param_1 + 9;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}


