// Function: FUN_004acf70
// Address: 004acf70


void __thiscall FUN_004acf70(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  float10 fVar10;
  undefined4 auStack_64 [15];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  uStack_18 = 0x4acf86;
  piVar2 = (int *)(**(code **)(*DAT_0097d764 + 0x20))();
  if (piVar2 == (int *)0x0) {
    uStack_18 = param_2;
    uStack_1c = 0x4acf98;
    piVar2 = (int *)(**(code **)(*DAT_0097d764 + 0x24))();
    if (piVar2 == (int *)0x0) {
      if (*(int *)(param_1 + 8) == -1) {
        return;
      }
      uStack_18 = 0x4ad071;
      (**(code **)(*DAT_0097d76c + 0x20))();
      uStack_18 = 0x4ad078;
      piVar2 = (int *)FUN_00406a20();
      if (piVar2 == (int *)0x0) {
        return;
      }
      uStack_18 = 0x4ad085;
      (**(code **)(*piVar2 + 0x38))();
      uStack_18 = 0x4ad08c;
      piVar3 = (int *)FUN_00406840();
      if (piVar3 == (int *)0x0) {
        return;
      }
      uStack_18 = 0x4ad097;
      cVar1 = (**(code **)(*piVar3 + 0x68))();
      if (cVar1 != '\x01') {
        return;
      }
      uStack_18 = 0x4ad0a2;
      piVar2 = (int *)(**(code **)(*piVar2 + 0x34))();
      uStack_18 = *(undefined4 *)(param_1 + 4);
      uStack_1c = 0x4ad0b3;
      (**(code **)(*DAT_009ab868 + 0x14))();
      uStack_24 = *(undefined4 *)(param_1 + 0xc);
      uStack_1c = 0;
      uStack_20 = 0;
      uStack_28 = 0x4ad0c2;
      (**(code **)(*piVar2 + 0x10))();
      uStack_28 = 0x4ad0c7;
      puVar5 = (undefined4 *)FUN_00403db0();
      puVar9 = auStack_64;
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar9 = puVar9 + 1;
      }
      (**(code **)(*piVar2 + 0x38))();
      FUN_006a9b20(0);
      FUN_006a6530();
      *(undefined4 *)(param_1 + 8) = 0xffffffff;
      return;
    }
  }
  uStack_18 = 0x4acfad;
  (**(code **)(*DAT_0097d76c + 0x20))();
  uStack_18 = 0x4acfb4;
  piVar3 = (int *)FUN_00406a20();
  if (piVar3 != (int *)0x0) {
    uStack_18 = 0x4acfc5;
    (**(code **)(*piVar3 + 0x38))();
    uStack_18 = 0x4acfcc;
    piVar4 = (int *)FUN_00406840();
    if (piVar4 != (int *)0x0) {
      uStack_18 = 0x4acfdb;
      cVar1 = (**(code **)(*piVar4 + 0x68))();
      if (cVar1 == '\x01') {
        uStack_18 = 0x4acfea;
        piVar3 = (int *)(**(code **)(*piVar3 + 0x34))();
        uStack_18 = 0x4acff3;
        puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x3c))();
        iVar6 = *piVar3;
        puVar9 = auStack_64 + 4;
        for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar9 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        }
        auStack_64[3] = 0x4ad008;
        (**(code **)(iVar6 + 0x38))();
        auStack_64[3] = 0x4ad00f;
        iVar6 = (**(code **)(*piVar3 + 0x14))();
        if (iVar6 != 0x11) {
          auStack_64[3] = 0x4ad01b;
          uVar7 = (**(code **)(*piVar3 + 0x14))();
          *(undefined4 *)(param_1 + 0xc) = uVar7;
          auStack_64[3] = 0x4ad029;
          fVar10 = (float10)(**(code **)(*DAT_009ab868 + 0x18))();
          *(float *)(param_1 + 4) = (float)fVar10;
        }
        auStack_64[3] = 0;
        auStack_64[2] = 0;
        auStack_64[1] = 0x11;
        auStack_64[0] = 0x4ad039;
        cVar1 = (**(code **)(*piVar3 + 0x10))();
        if (cVar1 == '\x01') {
          auStack_64[0] = 1;
          FUN_006a9b20();
          *(undefined4 *)(param_1 + 8) = auStack_64[6];
          return;
        }
      }
    }
  }
  return;
}


