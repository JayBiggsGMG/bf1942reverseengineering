// Function: FUN_00543420
// Address: 00543420


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00543420(int param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  float unaff_EBP;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  
  if (((int *)param_2[0x13] != (int *)0x0) &&
     ((iVar2 = (**(code **)(*(int *)param_2[0x13] + 0xc))(), iVar2 != DAT_008de478 ||
      ((float)param_2[0x6d] != _DAT_008c41ac)))) {
    uVar6 = 0;
    while( true ) {
      if (*(int *)(param_1 + 0x15c) == 0) {
        return;
      }
      if ((uint)(*(int *)(param_1 + 0x160) - *(int *)(param_1 + 0x15c) >> 2) <= uVar6) {
        return;
      }
      iVar2 = *(int *)(param_1 + 0x16c);
      iVar3 = (**(code **)(*(int *)param_2[0x13] + 0x1c))();
      if (iVar3 == *(int *)(iVar2 + uVar6 * 4)) break;
      uVar6 = uVar6 + 1;
    }
    piVar4 = (int *)(**(code **)(*param_2 + 0x24))(0xc4a4,0xc4a4);
    if (piVar4 != (int *)0x0) {
      iVar2 = *(int *)(param_1 + 0x15c);
      if (*(int *)(iVar2 + uVar6 * 4) == -0x40800000) {
        (**(code **)(*piVar4 + 0x24))
                  (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x11c) + 0x298) + uVar6 * 4));
        return;
      }
      if (*(float *)(iVar2 + uVar6 * 4) <=
          *(float *)(*(int *)(*(int *)(param_1 + 0x11c) + 0x298) + uVar6 * 4)) {
        fVar1 = *(float *)(iVar2 + uVar6 * 4);
        fVar7 = (float10)(**(code **)(*piVar4 + 0x14))();
        fVar8 = (float10)(**(code **)(*piVar4 + 0x1c))();
        if ((float10)_DAT_008c41ac <= (float10)fVar1 - ((float10)(float)fVar7 - fVar8)) {
          puVar5 = (undefined4 *)(*(int *)(param_1 + 0x15c) + uVar6 * 4);
        }
        else {
          puVar5 = (undefined4 *)(*(int *)(param_1 + 0x15c) + uVar6 * 4);
        }
      }
      else {
        (**(code **)(*piVar4 + 0x14))();
        (**(code **)(*piVar4 + 0x1c))();
        puVar5 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x11c) + 0x298) + uVar6 * 4);
      }
      (**(code **)(*piVar4 + 0x24))(*puVar5);
      *(float *)(*(int *)(param_1 + 0x15c) + uVar6 * 4) =
           *(float *)(*(int *)(param_1 + 0x15c) + uVar6 * 4) - unaff_EBP;
    }
  }
  return;
}


