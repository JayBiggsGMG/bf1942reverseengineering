// Function: FUN_007be7b0
// Address: 007be7b0


undefined4 __thiscall FUN_007be7b0(int *param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1[1] != 0) {
    FUN_007be680(param_2,param_3,param_1[1],(char)param_1[2]);
    return 1;
  }
  iVar2 = *(int *)*param_1;
  iVar3 = ((int *)*param_1)[3];
  if ((char)param_1[2] != '\0') {
    uVar4 = iVar2 * param_3 + param_2;
    puVar1 = (uint *)(iVar3 + (uVar4 >> 5) * 4);
    *puVar1 = *puVar1 | 1 << ((byte)uVar4 & 0x1f);
    return 1;
  }
  uVar5 = iVar2 * param_3 + param_2;
  puVar1 = (uint *)(iVar3 + (uVar5 >> 5) * 4);
  uVar4 = *puVar1;
  uVar5 = 1 << ((byte)uVar5 & 0x1f);
  if ((uVar5 & uVar4) != 0) {
    *puVar1 = uVar4 ^ uVar5;
  }
  return 1;
}


