// Function: FUN_0079abd0
// Address: 0079abd0


char __thiscall FUN_0079abd0(int param_1,int *param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)((((param_2[2] >> 6) <<
                     ((byte)*(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc648) & 0x1f)) +
                    (*param_2 >> 6)) * 0x10 + *(int *)(*(int *)(param_1 + 0x24) + 0xc63c) + 0xc);
  return ((bVar1 >> 6 & 1) + (bVar1 >> 5 & 1) + (bVar1 >> 4 & 1)) - ((char)bVar1 >> 7);
}


