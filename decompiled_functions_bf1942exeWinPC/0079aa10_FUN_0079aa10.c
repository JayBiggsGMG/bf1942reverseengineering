// Function: FUN_0079aa10
// Address: 0079aa10


bool __thiscall FUN_0079aa10(int param_1,byte param_2)

{
  return ((byte)((1 << (param_2 & 0x1f)) << 4) & *(byte *)(param_1 + 0xc)) != 0;
}


