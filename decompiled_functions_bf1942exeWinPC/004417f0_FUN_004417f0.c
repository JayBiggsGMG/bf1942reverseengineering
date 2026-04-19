// Function: FUN_004417f0
// Address: 004417f0


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004417f0(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  undefined4 *puVar7;
  float10 fVar8;
  float10 fVar9;
  undefined4 *puStack_c8;
  undefined1 *puStack_c4;
  float *pfStack_c0;
  float *pfStack_bc;
  undefined1 *puStack_b8;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float afStack_90 [5];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [8];
  undefined4 auStack_4c [8];
  float fStack_2c;
  float fStack_28;
  float *pfStack_24;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  (**(code **)(*DAT_0097d76c + 0x20))();
  iVar3 = FUN_00406a20();
  if ((iVar3 != 0) && (*(int **)(iVar3 + 0x94) != (int *)0x0)) {
    puStack_b8 = (undefined1 *)0x441828;
    puVar4 = (undefined4 *)(**(code **)(**(int **)(iVar3 + 0x94) + 0x5c))();
    fStack_68 = *(float *)(param_1 + 0x10);
    puVar7 = auStack_4c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    fStack_70 = fStack_2c * fStack_68;
    fStack_6c = fStack_28 * fStack_68;
    fStack_68 = (float)pfStack_24 * fStack_68;
    puStack_b8 = (undefined1 *)0x200;
    afStack_90[1] = 0.0;
    uStack_64 = 0;
    uStack_60 = 0;
    fStack_a8 = fStack_1c + fStack_2c;
    uStack_5c = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    fStack_a4 = fStack_18 + fStack_28;
    uStack_74 = 0;
    fStack_a0 = fStack_14 + (float)pfStack_24;
    pfStack_bc = (float *)0x44190d;
    fStack_98 = fStack_a8;
    fStack_94 = fStack_a4;
    afStack_90[0] = fStack_a0;
    FUN_005093c0();
    fStack_a0 = afStack_90[0];
    puStack_b8 = auStack_54;
    pfStack_bc = &fStack_70;
    pfStack_c0 = &fStack_a8;
    puStack_c4 = auStack_58;
    puStack_c8 = &uStack_64;
    fStack_a4 = fStack_94;
    fStack_a8 = fStack_98;
    (**(code **)(*DAT_0097d764 + 0x48))(afStack_90 + 1,&uStack_7c);
    if (fStack_a8 == 0.0) {
LAB_0044195b:
      *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
      return;
    }
    fStack_a4 = fStack_98 - unaff_EDI;
    fStack_a0 = fStack_94 - unaff_ESI;
    fStack_9c = afStack_90[0] - (float)unaff_EBX;
    iVar3 = (**(code **)(*DAT_009a9458 + 8))(DAT_009034a4);
    if (iVar3 != 0) {
      puStack_c8 = (undefined4 *)0x0;
      puStack_c4 = (undefined1 *)0x0;
      pfStack_c0 = (float *)0x0;
      cVar2 = FUN_004405b0(&puStack_b8,afStack_90,&puStack_c8);
      if (cVar2 == '\x01') {
        puStack_c8 = (undefined4 *)((float)puStack_c8 - (float)puStack_b8);
        puStack_c4 = (undefined1 *)((float)puStack_c4 - unaff_EDI);
        pfStack_c0 = (float *)((float)pfStack_c0 - unaff_ESI);
        pfStack_24 = pfStack_c0;
        fVar8 = (float10)FUN_00440480();
        fVar9 = SQRT((float10)fStack_a8 * (float10)fStack_a8 +
                     (float10)fStack_a4 * (float10)fStack_a4 +
                     (float10)fStack_a0 * (float10)fStack_a0);
        pfStack_bc = (float *)(float)fVar9;
        if (fVar8 < fVar9) goto LAB_0044195b;
      }
    }
    if ((unaff_EBX != (int *)0x0) &&
       (iVar3 = (**(code **)(*unaff_EBX + 8))(DAT_008dcbe0), iVar3 != 0)) {
      unaff_EBX = (int *)FUN_00508de0();
    }
    if ((unaff_EBX != (int *)0x0) && ((int *)unaff_EBX[0x13] != (int *)0x0)) {
      iVar3 = (**(code **)(*(int *)unaff_EBX[0x13] + 0xc))();
      if (iVar3 == DAT_008dcd10) {
        piVar5 = (int *)FUN_00406840();
        iVar3 = (**(code **)(*piVar5 + 0xc))();
        if (iVar3 != 0) {
          fVar1 = *(float *)(param_1 + 0x1c) + *(float *)(iVar3 + 0x1c8);
          if (_DAT_008c53c8 < fVar1) {
            fVar1 = _DAT_008c53c8;
          }
          *(float *)(iVar3 + 0x1c8) = fVar1;
          return;
        }
      }
      else {
        iVar3 = (**(code **)(*(int *)unaff_EBX[0x13] + 0xc))();
        if ((iVar3 == DAT_008de478) && (piVar5 = (int *)FUN_00406840(), piVar5 != (int *)0x0)) {
          iVar3 = (**(code **)(*piVar5 + 0x40))();
          pfStack_bc = (float *)**(int **)(iVar3 + 4);
          if (pfStack_bc != (float *)*(int **)(iVar3 + 4)) {
            do {
              piVar5 = *(int **)((int)pfStack_bc + 0x10);
              cVar2 = (**(code **)(*piVar5 + 0x14))();
              if ((cVar2 != '\0') && (iVar6 = (**(code **)(*piVar5 + 0xc))(), iVar6 != 0)) {
                fVar1 = *(float *)(param_1 + 0x1c) + *(float *)(iVar6 + 0x1c8);
                if (_DAT_008c53c8 < fVar1) {
                  fVar1 = _DAT_008c53c8;
                }
                *(float *)(iVar6 + 0x1c8) = fVar1;
              }
              FUN_00742f70();
            } while (pfStack_bc != (float *)*(int *)(iVar3 + 4));
          }
        }
      }
    }
  }
  return;
}


