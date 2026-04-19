// Function: FUN_00751230
// Address: 00751230


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00751230(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  
  if (*(char *)(param_1 + 0x1c) == '\0') {
    piVar2 = (int *)(**(code **)(*param_2 + 0x10))();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x24))(0xc4a4,0xc4a4);
    if (piVar2 == (int *)0x0) {
      fVar6 = (float10)_DAT_008f7304;
    }
    else {
      fVar5 = (float10)(**(code **)(*piVar2 + 0x1c))();
      fVar6 = (float10)(**(code **)(*piVar2 + 0x2c))();
      fVar6 = (float10)(float)fVar5 - fVar6;
    }
    *(float *)(param_1 + 4) = (float)fVar6;
    piVar2 = (int *)(**(code **)(*param_2 + 0x10))();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x24))(DAT_008dcc10,DAT_008dcc10);
    if (piVar2 != (int *)0x0) {
      fVar6 = (float10)(**(code **)(*piVar2 + 0xa0))();
      *(float *)(param_1 + 8) = (float)fVar6;
    }
    iVar1 = *DAT_00a89fb8;
    uVar3 = (**(code **)(*param_2 + 0x10))();
    piVar2 = (int *)(**(code **)(iVar1 + 0xec))(uVar3);
    if (piVar2 != (int *)0x0) {
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x1c))();
      *(float *)(param_1 + 0xc) =
           (pfVar4[5] - pfVar4[2]) * (pfVar4[4] - pfVar4[1]) * (pfVar4[3] - *pfVar4);
      fVar6 = (float10)(**(code **)(*piVar2 + 0x20))();
      *(float *)(param_1 + 0x14) = (float)fVar6;
    }
    *(undefined1 *)(param_1 + 0x1c) = 1;
  }
  return;
}


