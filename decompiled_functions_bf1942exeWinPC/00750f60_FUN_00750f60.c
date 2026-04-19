// Function: FUN_00750f60
// Address: 00750f60


void FUN_00750f60(int *param_1)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  float10 fVar9;
  float fVar10;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_4;
  
  iVar1 = (**(code **)(*param_1 + 8))(DAT_008dcbe8);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_1 + 8))(DAT_008de484);
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*param_1 + 8))(DAT_008de484);
      fVar3 = (float)(**(code **)(*piVar2 + 0x58))();
      piVar2 = *(int **)((int)fVar3 + 4);
      piVar6 = piStack_4;
      if (piVar2 != *(int **)((int)fVar3 + 8)) {
        do {
          piVar4 = (int *)(**(code **)(*(int *)*piVar2 + 0x24))(PTR_DAT_00927a08,PTR_DAT_00927a08);
          if ((piVar4 != (int *)0x0) &&
             (iVar1 = (**(code **)(*piVar4 + 0x44))(), param_1 = piStack_4,
             *(char *)(iVar1 + 2) == '\0')) {
            piVar4 = *(int **)(*piVar2 + 0x4c);
            iVar5 = (**(code **)(*piVar4 + 0xc))();
            if ((iVar5 == DAT_008dcd14) ||
               (iVar5 = (**(code **)(*piVar4 + 0xc))(), iVar5 == DAT_008dcd20)) {
              piVar6 = (int *)(**(code **)(*(int *)*piVar2 + 0xe8))();
            }
            else {
              iVar5 = (**(code **)(*piVar4 + 0xc))();
              if (iVar5 == DAT_008dcd28) {
                piVar6 = (int *)(**(code **)(*(int *)*piVar2 + 0xe4))();
              }
            }
            piVar4 = (int *)(**(code **)(*piVar6 + 0x28))(DAT_008dcd18);
            iVar5 = FUN_00804af0();
            *(float *)(iVar1 + 0x20) = (float)iVar5;
            piVar4 = (int *)(**(code **)(*piVar4 + 0x2c))();
            uStack_18 = 0;
            uStack_14 = 0x4b989680;
            uStack_10 = 0;
            (**(code **)(*piVar4 + 0x38))(&uStack_18);
            piVar7 = (int *)(**(code **)(*DAT_00a89fb8 + 0xec))(piVar4);
            iVar5 = (**(code **)(*piVar7 + 0x1c))();
            fVar3 = *(float *)(iVar5 + 0x10) - *(float *)(iVar5 + 4);
            piVar7 = (int *)(**(code **)(*piVar4 + 0x24))(DAT_008dcc10,DAT_008dcc10);
            if (piVar7 == (int *)0x0) {
              *(undefined4 *)(iVar1 + 0x14) = 0;
            }
            else {
              fVar9 = (float10)(**(code **)(*piVar7 + 0x98))();
              fVar10 = (float)fVar9;
              pfVar8 = (float *)FUN_0040caf0(1);
              fVar10 = fVar10 * *pfVar8;
              pfVar8 = (float *)FUN_0040caf0(0);
              *(float *)(iVar1 + 0x14) = fVar10 * *pfVar8;
            }
            (**(code **)(*piVar4 + 0x14))();
            param_1 = piStack_4;
          }
          piVar2 = piVar2 + 1;
        } while (piVar2 != *(int **)((int)fVar3 + 8));
      }
    }
    for (iVar1 = (**(code **)(*param_1 + 0x78))(); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x54)) {
      FUN_00750f60(iVar1);
    }
  }
  return;
}


