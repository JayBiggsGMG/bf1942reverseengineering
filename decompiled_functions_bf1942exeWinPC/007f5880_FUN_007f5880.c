// Function: FUN_007f5880
// Address: 007f5880


void __fastcall FUN_007f5880(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != param_1) {
    do {
      bVar2 = *(int *)(iVar1 + 4) != iVar1;
      iVar1 = *(int *)(iVar1 + 4);
    } while (bVar2);
  }
  return;
}


