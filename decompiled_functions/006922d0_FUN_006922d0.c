// Function: FUN_006922d0
// Address: 006922d0


undefined4 * __thiscall FUN_006922d0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = param_1[9];
  *param_1 = &PTR_FUN_0091c29c;
  if (iVar1 != 0) {
    FUN_00664250();
    FUN_0045bb60(iVar1);
  }
  FUN_0045bb60(param_1[0xb]);
  FUN_006669d0();
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


