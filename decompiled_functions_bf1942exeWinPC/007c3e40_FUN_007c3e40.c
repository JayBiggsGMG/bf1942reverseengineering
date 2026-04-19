// Function: FUN_007c3e40
// Address: 007c3e40


uint __thiscall FUN_007c3e40(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = FUN_0079aa90(param_2,(int *)(param_1 + 0x40));
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  uVar1 = param_2[2] - *(int *)(param_1 + 0x48);
  uVar3 = (int)uVar1 >> 0x1f;
  uVar2 = *param_2 - *(int *)(param_1 + 0x40);
  uVar4 = (int)uVar2 >> 0x1f;
  return (uint)((int)(((uVar1 ^ uVar3) - uVar3) + ((uVar2 ^ uVar4) - uVar4)) <=
               *(int *)(param_1 + 4));
}


