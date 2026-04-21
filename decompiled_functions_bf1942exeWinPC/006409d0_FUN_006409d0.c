// Function: FUN_006409d0
// Address: 006409d0


undefined4 __fastcall FUN_006409d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xdc);
  if (iVar1 != 0) {
    FUN_0062d9f0();
    FUN_0045bb60(iVar1);
    *(undefined4 *)(param_1 + 0xdc) = 0;
    (**(code **)(*DAT_009c9c40 + 4))();
    (**(code **)(*DAT_009c9c3c + 4))();
    (**(code **)(*DAT_009c9c44 + 4))();
  }
  return 1;
}


