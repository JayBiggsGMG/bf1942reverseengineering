// Function: FUN_006167a0
// Address: 006167a0


int __thiscall FUN_006167a0(int param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(int *)(param_1 + 8) - iVar1) / 0x1c;
  }
  if ((uint)(int)param_2 < uVar2) {
    return param_2 * 0x1c + iVar1;
  }
  return param_1 + 0x10;
}


