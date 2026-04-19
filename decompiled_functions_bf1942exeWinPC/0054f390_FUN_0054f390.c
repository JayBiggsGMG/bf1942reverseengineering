// Function: FUN_0054f390
// Address: 0054f390


void __fastcall FUN_0054f390(int param_1)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 auStack_c0 [16];
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [64];
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if (((((*(int *)(iVar1 + 0x208) != 0) &&
        ((*(int *)(iVar1 + 0x20c) - *(int *)(iVar1 + 0x208)) / 0x58 != 0)) &&
       (piVar3 = (int *)FUN_00406840(), piVar3 != (int *)0x0)) &&
      ((iVar4 = (**(code **)(*piVar3 + 0xc))(), iVar4 != 0 &&
       (piVar3 = (int *)(**(code **)(*piVar3 + 0x10))(), piVar3 != (int *)0x0)))) &&
     ((iVar4 = (**(code **)(*(int *)piVar3[0x13] + 0xc))(), iVar4 == DAT_008dcd10 &&
      ((piVar3[0xa6] != 0 &&
       (puVar8 = *(undefined2 **)(iVar1 + 0x208), puVar8 != *(undefined2 **)(iVar1 + 0x20c))))))) {
    do {
      if (-2 < *(int *)(puVar8 + 4)) {
        if (*(int *)(puVar8 + 4) == -1) {
          sVar2 = FUN_00611220(*puVar8);
          *(int *)(puVar8 + 4) = (int)sVar2;
          if (sVar2 == -1) {
            *(undefined4 *)(puVar8 + 4) = 0xfffffffe;
            goto LAB_0054f560;
          }
        }
        piVar5 = (int *)FUN_00406800();
        if (*(int *)(puVar8 + 2) < 0) {
LAB_0054f4bf:
          uVar6 = (**(code **)(*piVar5 + 0x3c))();
          uStack_cc = *(undefined4 *)(puVar8 + 6);
          uStack_c8 = *(undefined4 *)(puVar8 + 8);
          uStack_c4 = *(undefined4 *)(puVar8 + 10);
          FUN_0054f260(&uStack_cc);
          puVar7 = (undefined4 *)(**(code **)(*piVar3 + 0x3c))();
          puVar9 = auStack_c0;
          for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar9 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + 1;
          }
          FUN_00542290();
          FUN_0054f260(&uStack_cc);
          FUN_0040d2e0(uVar6,auStack_c0);
          FUN_0040d2e0(puVar8 + 0xc,auStack_80);
          FUN_006123b0(*(undefined4 *)(puVar8 + 4),&uStack_cc,auStack_40);
        }
        else {
          piVar5 = (int *)(**(code **)(*piVar5 + 0x78))();
          iVar4 = 0;
          if (piVar5 != (int *)0x0) {
            do {
              if (iVar4 == *(int *)(puVar8 + 2)) {
                if (piVar5 != (int *)0x0) goto LAB_0054f4bf;
                break;
              }
              piVar5 = (int *)piVar5[0x15];
              iVar4 = iVar4 + 1;
            } while (piVar5 != (int *)0x0);
          }
        }
      }
LAB_0054f560:
      puVar8 = puVar8 + 0x2c;
    } while (puVar8 != *(undefined2 **)(iVar1 + 0x20c));
  }
  return;
}


