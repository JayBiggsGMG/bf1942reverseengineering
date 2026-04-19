// Function: FUN_0078da70
// Address: 0078da70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_0078da70(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  float10 fVar6;
  
  uVar4 = (**(code **)(*param_4 + 0xcc))();
  if ((((uVar4 & 0xffff) != 0) &&
      (piVar1 = (int *)(*DAT_00a786f0 + -8 + (uVar4 & 0xffff) * 8),
      *(short *)((int)piVar1 + 6) == (short)(uVar4 >> 0x10))) && (iVar2 = *piVar1, iVar2 != 0)) {
    iVar3 = *param_1;
    uVar5 = (**(code **)(*param_4 + 0xd4))(iVar2);
    fVar6 = (float10)(**(code **)(iVar3 + 0x18))(param_2,param_3,0x42480000,uVar5);
    return fVar6;
  }
  return (float10)_DAT_008c41ac;
}


