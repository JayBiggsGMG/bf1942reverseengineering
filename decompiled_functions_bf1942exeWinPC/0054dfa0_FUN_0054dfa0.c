// Function: FUN_0054dfa0
// Address: 0054dfa0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0054dfa0(int *param_1,undefined4 param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x13];
  if ((*(float *)(iVar1 + 0x208) != (float)_DAT_008d2a78) && ((param_3 & 4) == 0)) {
    iVar2 = (**(code **)(*param_1 + 8))(DAT_008dcbe8);
    if (*(int *)(iVar2 + 0x50) == 0) {
      FUN_004ff120(*(undefined4 *)(iVar1 + 0x208));
    }
  }
  return;
}


