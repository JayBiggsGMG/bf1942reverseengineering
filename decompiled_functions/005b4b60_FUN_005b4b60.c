// Function: FUN_005b4b60
// Address: 005b4b60


void __fastcall FUN_005b4b60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 != 0) {
      iVar1 = *(int *)(param_1 + 8);
      for (; iVar2 != iVar1; iVar2 = iVar2 + 0x98) {
        FUN_005b2f10(iVar2);
      }
      FUN_0045bb60(*(undefined4 *)(param_1 + 4));
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


