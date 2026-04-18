// Function: FUN_00577740
// Address: 00577740


bool __fastcall FUN_00577740(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (((*(uint *)(param_1[4] + 4) & 0x200) != 0) && (*(int *)(param_1[4] + 0x5c) != 0)) {
    iVar1 = (**(code **)(*param_1 + 0x5c))(1);
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x5c))(1);
      iVar1 = (**(code **)(*piVar2 + 0x18))();
      if (iVar1 != 0) {
        iVar1 = (**(code **)(*param_1 + 0x58))(1);
        return iVar1 != 0;
      }
    }
  }
  return false;
}


