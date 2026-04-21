// Function: FUN_0079ab10
// Address: 0079ab10


char __thiscall FUN_0079ab10(int param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = (((param_2[2] >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) + (*param_2 >> 6))
          * 0x10 + *(int *)(param_1 + 0x1c);
  if (param_3 != (byte *)0x0) {
    *param_3 = *(byte *)(iVar2 + 4) >> 6 & 1;
  }
  bVar1 = *(byte *)(iVar2 + 0xc);
  return ((bVar1 >> 6 & 1) + (bVar1 >> 5 & 1) + (bVar1 >> 4 & 1)) - ((char)bVar1 >> 7);
}


