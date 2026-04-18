// Function: FUN_00481500
// Address: 00481500


void __fastcall FUN_00481500(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x108);
  iVar2 = FUN_004824d0();
  if (iVar2 == 0) {
    FUN_00482100();
    return;
  }
  if (iVar1 != *(int *)(param_1 + 0x108)) {
    FUN_00481100();
  }
  if (iVar2 == 1) {
    FUN_00482100();
    *(undefined4 *)(param_1 + 0xc) = 4;
    FUN_004810d0(0);
  }
  return;
}


