// Function: FUN_005a8b30
// Address: 005a8b30


void __thiscall FUN_005a8b30(int param_1,uint param_2)

{
  byte *pbVar1;
  
  if (param_2 < *(uint *)(param_1 + 0x24cc)) {
    pbVar1 = (byte *)(param_2 * 0x20 + 0x45c + param_1);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  return;
}


