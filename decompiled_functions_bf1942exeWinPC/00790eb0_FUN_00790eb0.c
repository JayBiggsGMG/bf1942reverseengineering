// Function: FUN_00790eb0
// Address: 00790eb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00790eb0(uint *param_1)

{
  uint *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  float *pfVar8;
  uint uVar9;
  int *piVar10;
  uint *unaff_ESI;
  float10 fVar11;
  float fVar12;
  uint uVar13;
  undefined4 uStack_28;
  uint *puStack_1c;
  undefined1 auStack_18 [4];
  undefined4 local_14;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar10 = (int *)0x0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  puVar3 = (undefined4 *)FUN_0045baf0(4);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = &PTR_LAB_00939024;
  }
  uVar4 = FUN_00727470();
  uVar13 = param_1[0x85];
  local_14 = uVar4;
  piVar5 = (int *)(**(code **)(*DAT_00a89fb8 + 0xdc))(uVar13,1);
  (**(code **)(*piVar5 + 0x20))(auStack_18,uVar4,0);
  puVar1 = param_1;
  for (puVar7 = param_1; puVar7 != puStack_1c; puVar7 = puVar7 + 1) {
    uVar9 = *puVar7 & 0xffff;
    if ((uVar9 != 0) &&
       (puVar3 = (undefined4 *)(*DAT_00a786f0 + -8 + uVar9 * 8),
       *(short *)((int)puVar3 + 6) == (short)(*puVar7 >> 0x10))) {
      piVar10 = (int *)*puVar3;
    }
    (**(code **)(*(int *)piVar10[8] + 0x84))();
    uVar9 = (**(code **)(*piVar10 + 0x2c))();
    if (uVar9 == puVar1[0x85]) {
      pfVar8 = (float *)(puVar1 + 0x77);
    }
    else {
      pfVar8 = (float *)(puVar1 + 0x6b);
    }
    do {
      piVar5 = piVar10 + 9;
      if (piVar5 == (int *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = piVar10[0xc];
      }
      (**(code **)(**(int **)(*(int *)(iVar6 + 4) + 0x20) + 0x94))(3);
      cVar2 = FUN_007a2320();
      if (cVar2 != '\0') {
        fVar11 = (float10)(**(code **)(*piVar10 + 0x10))();
        fVar12 = (float)fVar11;
        *pfVar8 = **(float **)(iVar6 + 8) * fVar12 + *pfVar8;
        pfVar8[1] = *(float *)(*(int *)(iVar6 + 8) + 4) * fVar12 + pfVar8[1];
        pfVar8[2] = *(float *)(*(int *)(iVar6 + 8) + 8) * fVar12 + pfVar8[2];
        pfVar8[3] = *(float *)(*(int *)(iVar6 + 8) + 0xc) * fVar12 + pfVar8[3];
        pfVar8[4] = *(float *)(*(int *)(iVar6 + 8) + 0x10) * fVar12 + pfVar8[4];
        pfVar8[5] = *(float *)(*(int *)(iVar6 + 8) + 0x14) * fVar12 + pfVar8[5];
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)*piVar5;
        }
        iVar6 = (**(code **)(*piVar5 + 0x3c))();
        unaff_ESI[iVar6] = (uint)(fVar12 + (float)unaff_ESI[iVar6]);
      }
      uVar9 = puVar7[0x85];
      piVar10 = (int *)(**(code **)(**(int **)(uVar13 + 0x20) + 0x78))(&stack0xffffffd0);
      if (piVar10 == (int *)0x0) {
        uVar9 = 0xffffffff;
      }
      else {
        uVar9 = (**(code **)(*piVar10 + 0x54))(uVar9);
      }
      if (((uVar9 & 0xffff) == 0) ||
         (puVar3 = (undefined4 *)(*DAT_00a786f0 + -8 + (uVar9 & 0xffff) * 8),
         *(short *)((int)puVar3 + 6) != (short)(uVar9 >> 0x10))) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = (int *)*puVar3;
      }
    } while (piVar10 != (int *)0x0);
    uVar4 = uStack_28;
    puVar1 = unaff_ESI;
  }
  iVar6 = 6;
  pfVar8 = (float *)(puVar1 + 0x7d);
  do {
    iVar6 = iVar6 + -1;
    pfVar8[-6] = pfVar8[-6] * _DAT_008c4220;
    *pfVar8 = *pfVar8 * _DAT_008c4220;
    pfVar8[-0x12] = pfVar8[-0x12] * _DAT_008c4220;
    pfVar8[-0xc] = pfVar8[-0xc] * _DAT_008c4220;
    pfVar8 = pfVar8 + 1;
  } while (iVar6 != 0);
  FUN_0045bb60(uVar4);
  if (param_1 != (uint *)0x0) {
    FUN_0045bb60(param_1);
  }
  return;
}


