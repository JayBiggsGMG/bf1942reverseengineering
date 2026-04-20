/*
 * Program: BF1942_r.exe
 * Function: FUN_00687328
 * Entry: 00687328
 * Naming: address-based
 */


undefined4 FUN_00687328(int param_1,char param_2)

{
  int iVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x4c) == 0)) {
    return 0;
  }
  if (((param_2 == '\0') || (iVar1 = (**(code **)(*DAT_00c285d4 + 0x58))(), iVar1 == 0)) ||
     (iVar1 = (**(code **)(*DAT_00c285d4 + 0x58))(), iVar1 != param_1)) {
    (**(code **)(*DAT_00c285d4 + 0x5c))(param_1);
    if (param_1 != 0) {
      (**(code **)(*DAT_00c285d8 + 0x48))(*(undefined4 *)(param_1 + 0x4c));
    }
  }
  else {
    (**(code **)(*DAT_00c285d4 + 0x5c))(0);
  }
  return 1;
}


