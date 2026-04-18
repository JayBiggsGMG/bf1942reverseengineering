// Function: FUN_0054e0d0
// Address: 0054e0d0


void __fastcall FUN_0054e0d0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x78))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
    if (iVar1 != 0) {
      (**(code **)(*DAT_0095f8d4 + 0x54))(param_1);
    }
  }
  return;
}


