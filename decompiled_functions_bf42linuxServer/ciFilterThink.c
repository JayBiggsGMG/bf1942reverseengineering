// Original: ciFilterThink
// Cleaned: ciFilterThink
// Address: 0x08105B40


void ciFilterThink(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined8 uVar4;
  
  uVar4 = current_time();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar1 = *(int *)(param_1 + 0x388);
  while (iVar2 = iVar1, iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x24);
    if (*(uint *)(iVar2 + 4) < (uint)uVar4) {
      ciFilterTimedout(param_1,iVar2,uVar3,uVar3);
      uVar3 = extraout_EDX;
    }
  }
  return;
}

