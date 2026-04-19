// Function: FUN_0063ec70
// Address: 0063ec70


undefined4 __fastcall FUN_0063ec70(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0045baf0(0xa8);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0062e8e0();
  }
  *(int *)(param_1 + 0x100) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  DAT_009c9c40 = FUN_0058f150(0,0);
  DAT_009c9c3c = FUN_0058f150(0,0);
  DAT_009c9c44 = FUN_0058f150(0,0);
  return 1;
}


