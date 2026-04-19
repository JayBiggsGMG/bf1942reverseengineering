// Function: FUN_0063efb0
// Address: 0063efb0


undefined4 __fastcall FUN_0063efb0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x100);
  if (iVar1 != 0) {
    FUN_0062d9f0();
    FUN_0045bb60(iVar1);
    *(undefined4 *)(param_1 + 0x100) = 0;
    (**(code **)(*DAT_009c9c40 + 4))();
    (**(code **)(*DAT_009c9c3c + 4))();
    (**(code **)(*DAT_009c9c44 + 4))();
  }
  return 1;
}


