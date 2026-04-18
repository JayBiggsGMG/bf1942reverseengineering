// Function: FUN_007ecd00
// Address: 007ecd00


int __fastcall FUN_007ecd00(short *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1 != (short *)0x0) {
    sVar1 = *param_1;
    while (sVar1 != 0) {
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 1;
      sVar1 = *param_1;
    }
  }
  return iVar2;
}


