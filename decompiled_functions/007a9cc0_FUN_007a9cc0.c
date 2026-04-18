// Function: FUN_007a9cc0
// Address: 007a9cc0


undefined4 * __fastcall FUN_007a9cc0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = &PTR_LAB_0093a810;
  uVar1 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(uVar1);
  uVar1 = FUN_00727470();
  param_1[1] = uVar1;
  iVar3 = 0;
  iVar2 = (**(code **)(*DAT_00a89778 + 4))();
  if (0 < iVar2) {
    do {
      *(undefined1 *)(iVar3 + param_1[1]) = 0;
      iVar3 = iVar3 + 1;
      iVar2 = (**(code **)(*DAT_00a89778 + 4))();
    } while (iVar3 < iVar2);
  }
  return param_1;
}


