// Function: FUN_004ace10
// Address: 004ace10


void __thiscall FUN_004ace10(int param_1,uint param_2)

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
  uint uStack_18;
  uint uStack_14;
  
  uStack_14 = param_2;
  uStack_18 = 0x4ace26;
  piVar2 = (int *)(**(code **)(*DAT_009a9390 + 0x24))();
  if (piVar2 == (int *)0x0) {
    if (*(int *)(param_1 + 8) != -1) {
      uStack_18 = 0x4acee9;
      (**(code **)(*DAT_0097d76c + 0x20))();
      uStack_18 = 0x4acef0;
      piVar2 = (int *)FUN_00406a20();
      if (piVar2 != (int *)0x0) {
        uStack_18 = 0x4acefd;
        (**(code **)(*piVar2 + 0x38))();
        uStack_18 = 0x4acf04;
        piVar3 = (int *)FUN_00406840();
        if (piVar3 != (int *)0x0) {
          uStack_18 = 0x4acf0f;
          cVar1 = (**(code **)(*piVar3 + 0x68))();
          if (cVar1 == '\x01') {
            uStack_18 = 0x4acf1a;
            piVar2 = (int *)(**(code **)(*piVar2 + 0x34))();
            uStack_18 = *(undefined4 *)(param_1 + 4);
            uStack_1c = 0x4acf2b;
            (**(code **)(*DAT_009ab868 + 0x14))();
            uStack_24 = *(undefined4 *)(param_1 + 0xc);
            uStack_1c = 0;
            uStack_20 = 0;
            uStack_28 = 0x4acf3a;
            (**(code **)(*piVar2 + 0x10))();
            uStack_28 = 0x4acf3f;
            puVar5 = (undefined4 *)FUN_00403db0();
            puVar9 = auStack_64;
            for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar9 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar9 = puVar9 + 1;
            }
            (**(code **)(*piVar2 + 0x38))();
            *(undefined4 *)(param_1 + 8) = 0xffffffff;
          }
        }
      }
    }
  }
  else {
    uStack_18 = param_2 & 0xff;
    uStack_1c = 0x4ace41;
    (**(code **)(*DAT_0097d76c + 0x18))();
    uStack_1c = 0x4ace48;
    piVar3 = (int *)FUN_00406a20();
    if (piVar3 != (int *)0x0) {
      uStack_1c = 0x4ace59;
      (**(code **)(*piVar3 + 0x38))();
      uStack_1c = 0x4ace60;
      piVar4 = (int *)FUN_00406840();
      if (piVar4 != (int *)0x0) {
        uStack_1c = 0x4ace6f;
        cVar1 = (**(code **)(*piVar4 + 0x68))();
        if (cVar1 == '\x01') {
          uStack_1c = 0x4ace7e;
          piVar3 = (int *)(**(code **)(*piVar3 + 0x34))();
          uStack_1c = 0x4ace87;
          puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x3c))();
          iVar6 = *piVar3;
          puVar9 = auStack_64 + 3;
          for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
            *puVar9 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar9 = puVar9 + 1;
          }
          auStack_64[2] = 0x4ace9c;
          (**(code **)(iVar6 + 0x38))();
          auStack_64[2] = 0x4acea3;
          iVar6 = (**(code **)(*piVar3 + 0x14))();
          if (iVar6 != 0x11) {
            auStack_64[2] = 0x4aceb3;
            uVar7 = (**(code **)(*piVar3 + 0x14))();
            *(undefined4 *)(param_1 + 0xc) = uVar7;
            auStack_64[2] = 0x4acec1;
            fVar10 = (float10)(**(code **)(*DAT_009ab868 + 0x18))();
            *(float *)(param_1 + 4) = (float)fVar10;
            auStack_64[2] = 0;
            auStack_64[1] = 0;
            auStack_64[0] = 0x11;
            (**(code **)(*piVar3 + 0x10))();
            return;
          }
        }
      }
    }
  }
  return;
}


