// Function: FUN_00635f40
// Address: 00635f40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00635f40(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0045baf0(0x44);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00635ed0(param_1);
    (**(code **)(*piVar2 + 8))(DAT_008fef44);
    return;
  }
  (**(code **)(_DAT_00000000 + 8))(DAT_008fef44);
  return;
}


