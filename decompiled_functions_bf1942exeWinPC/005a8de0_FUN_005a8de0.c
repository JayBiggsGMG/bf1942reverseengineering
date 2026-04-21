// Function: FUN_005a8de0
// Address: 005a8de0


void __fastcall FUN_005a8de0(int param_1)

{
  byte *pbVar1;
  int iVar2;
  
  pbVar1 = (byte *)(param_1 + 0x45c);
  iVar2 = 0x101;
  do {
    *pbVar1 = *pbVar1 & 0xfe;
    pbVar1 = pbVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


