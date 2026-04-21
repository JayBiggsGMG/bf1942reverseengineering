// Function: FUN_007e9b20
// Address: 007e9b20


int __thiscall FUN_007e9b20(int param_1,undefined4 param_2,int param_3)

{
  char *_Dest;
  int iVar1;
  undefined4 uVar2;
  
  _Dest = *(char **)(param_1 + 0x10);
  if (_Dest == (char *)0x0) {
    uVar2 = FUN_007ecba0();
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    FUN_007ece70();
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
    return (int)*(char *)(param_3 + *(int *)(param_1 + 0x10));
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == *(int *)(param_1 + 0xc)) {
    return (int)_Dest[param_3];
  }
  *(int *)(param_1 + 0xc) = iVar1;
  sprintf(_Dest,"%i",iVar1);
  return (int)*(char *)(param_3 + *(int *)(param_1 + 0x10));
}


