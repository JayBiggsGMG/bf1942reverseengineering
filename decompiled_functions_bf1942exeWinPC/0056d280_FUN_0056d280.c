// Function: FUN_0056d280
// Address: 0056d280


void FUN_0056d280(void)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float unaff_EDI;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 uStack_28;
  float fStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  undefined1 auStack_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  fVar7 = (float10)(**(code **)(*DAT_009ab868 + 0x34))();
  iVar3 = (**(code **)(*DAT_009ab868 + 0x5c))();
  uStack_28 = *(undefined4 *)(iVar3 + 0x30);
  uStack_20 = *(undefined4 *)(iVar3 + 0x38);
  fStack_24 = *(float *)(iVar3 + 0x34);
  (**(code **)(*DAT_0097d764 + 0x38))(&uStack_28);
  puVar6 = puStack_1c;
  if (puStack_1c != puStack_18) {
    do {
      piVar1 = (int *)*puVar6;
      piVar4 = (int *)(**(code **)(*piVar1 + 0x24))(DAT_00903490,DAT_008fef98);
      if (piVar4 != (int *)0x0) {
        pfVar5 = (float *)(**(code **)(*piVar1 + 0x34))();
        fStack_24 = pfVar5[2];
        fVar2 = SQRT((*pfVar5 - (float)auStack_10) * (*pfVar5 - (float)auStack_10) +
                     (pfVar5[1] - 0.0) * (pfVar5[1] - 0.0) +
                     (fStack_24 - unaff_EDI) * (fStack_24 - unaff_EDI));
        if (fVar2 < (float)(fVar7 + fVar7)) {
          (**(code **)(*piVar4 + 0xc))((float)(fVar7 + fVar7) / fVar2);
        }
      }
      puVar6 = puVar6 + 1;
    } while (puVar6 != puStack_18);
  }
  if (puStack_1c != (undefined4 *)0x0) {
    FUN_0045bb60(puStack_1c);
  }
  return;
}


