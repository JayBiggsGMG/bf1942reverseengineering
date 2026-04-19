// Function: FUN_007598c0
// Address: 007598c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_007598c0(int param_1,int *param_2)

{
  float10 fVar1;
  undefined4 uVar2;
  float10 fVar3;
  float10 fVar4;
  undefined4 uVar5;
  
  if ((*(uint *)(param_1 + 4) >> 0x16 & 1) != 0) {
    return (float10)_DAT_008c53c8;
  }
  uVar2 = (**(code **)(*param_2 + 0xdc))();
  fVar3 = (float10)FUN_0071eea0(0x33,uVar2);
  fVar1 = (float10)_DAT_008c53c8;
  if ((*(uint *)(param_1 + 4) >> 6 & 1) == 0) {
    uVar2 = (**(code **)(*param_2 + 0xdc))();
    uVar5 = 0x2a;
  }
  else {
    uVar2 = (**(code **)(*param_2 + 0xdc))();
    uVar5 = 0x35;
  }
  fVar4 = (float10)FUN_0071eea0(uVar5,uVar2);
  return ((float10)_DAT_008c53c8 - fVar4) * (float10)(float)(fVar3 + fVar1);
}


