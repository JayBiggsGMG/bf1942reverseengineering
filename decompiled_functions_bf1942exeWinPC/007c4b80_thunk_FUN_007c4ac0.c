// Function: thunk_FUN_007c4ac0
// Address: 007c4b80


int __fastcall thunk_FUN_007c4ac0(int param_1,uint *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint auStack_c [3];
  
  iVar5 = *(int *)(param_1 + 0xc50c);
  if (iVar5 < *(int *)(param_1 + 0xc508)) {
    return -1;
  }
  do {
    uVar4 = param_2[2];
    uVar1 = *param_2;
    piVar2 = (int *)FUN_007beaf0(iVar5);
    auStack_c[1] = 0;
    auStack_c[0] = uVar1;
    auStack_c[2] = uVar4;
    iVar3 = (**(code **)(*piVar2 + 0xc))(auStack_c);
    if (iVar3 == 0) {
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = 1 << ((byte)iVar5 - 1 & 0x1f);
      }
      param_2[1] = 0;
      uVar4 = ~((1 << ((byte)iVar5 & 0x1f)) - 1U);
      *param_2 = (uVar4 & *param_2) + iVar3;
      param_2[2] = (param_2[2] & uVar4) + iVar3;
      return iVar5;
    }
    iVar5 = iVar5 + -1;
  } while (*(int *)(param_1 + 0xc508) <= iVar5);
  return -1;
}


