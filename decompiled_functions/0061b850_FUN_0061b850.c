// Function: FUN_0061b850
// Address: 0061b850


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_0061b850(int *param_1,int *param_2,int param_3)

{
  float fVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_EDI;
  float10 fVar7;
  float local_4;
  
  if (*(int *)(param_3 + 4) == 5) {
    piVar4 = (int *)(**(code **)(*DAT_009a2388 + 0x10))(*(undefined4 *)(param_3 + 0x28));
    (**(code **)(*DAT_009a2388 + 0x10))(*(undefined4 *)(param_3 + 0x2c));
    if (*(int *)(param_3 + 0x28) == 2) {
      cVar2 = (**(code **)(*piVar4 + 0x28))(*(undefined1 *)(param_3 + 0x38));
    }
    else {
      cVar2 = (**(code **)(*param_1 + 0x4c))(*(undefined4 *)(param_3 + 0x30));
    }
    if (*(int *)(param_3 + 0x2c) == 2) {
      cVar3 = (**(code **)(*param_1 + 0x28))(*(undefined1 *)(param_3 + 0x34));
      goto LAB_0061b915;
    }
    iVar5 = *param_1;
    uVar6 = *(undefined4 *)(param_3 + 0x3c);
  }
  else {
    iVar5 = (**(code **)(*param_2 + 0xc))();
    if (iVar5 == 3) {
      cVar2 = (**(code **)(*param_2 + 0x28))(*(undefined1 *)(param_3 + 0x18));
      cVar3 = (**(code **)(*param_2 + 0x28))(*(undefined1 *)(param_3 + 0x1c));
      goto LAB_0061b915;
    }
    cVar2 = (**(code **)(*param_2 + 0x4c))(*(undefined4 *)(param_3 + 0x10));
    iVar5 = *param_2;
    uVar6 = *(undefined4 *)(param_3 + 0x14);
  }
  cVar3 = (**(code **)(iVar5 + 0x4c))(uVar6);
LAB_0061b915:
  if (cVar2 == '\0') {
    if (cVar3 == '\0') {
      local_4 = ABS(*(float *)(param_3 + 0x40)) - (float)param_1 / *(float *)(unaff_EDI + 0x44);
      if (local_4 < _DAT_008c41ac) {
        local_4 = 0.0;
      }
      fVar7 = (float10)FUN_004f70e0(*(undefined4 *)(param_3 + 0x40));
      *(float *)(param_3 + 0x40) = (float)(fVar7 * (float10)local_4);
    }
    else {
      fVar1 = *(float *)(param_3 + 0x40) - (float)param_1 / *(float *)(unaff_EDI + 0x40);
      *(float *)(param_3 + 0x40) = fVar1;
      if (fVar1 < _DAT_008c41e8) {
        *(undefined4 *)(param_3 + 0x40) = 0xbf800000;
        return (float10)*(float *)(param_3 + 0x40);
      }
    }
  }
  else {
    fVar1 = (float)param_1 / *(float *)(unaff_EDI + 0x40) + *(float *)(param_3 + 0x40);
    *(float *)(param_3 + 0x40) = fVar1;
    if (_DAT_008c53c8 < fVar1) {
      *(undefined4 *)(param_3 + 0x40) = 0x3f800000;
      return (float10)*(float *)(param_3 + 0x40);
    }
  }
  return (float10)*(float *)(param_3 + 0x40);
}


