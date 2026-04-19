// Function: FUN_007fb2c0
// Address: 007fb2c0


void FUN_007fb2c0(void)

{
  int iVar1;
  int iVar2;
  
  WaitForSingleObject(DAT_00a8fcd4,0xffffffff);
  iVar1 = DAT_00a8fd7c;
  for (iVar2 = DAT_00a8fd78; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_007fb240();
  }
  ReleaseMutex(DAT_00a8fcd4);
  return;
}


