// Function: FUN_007c59a0
// Address: 007c59a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007c59a0(int param_1,uint *param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  uint uVar11;
  float10 fVar12;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int aiStack_34 [3];
  int local_28;
  
  puVar1 = *(uint **)(*(int *)(param_1 + 0xa4) + *(int *)(param_1 + 0xac) * 4);
  uVar11 = param_2[3];
  bVar9 = (byte)uVar11;
  if (uVar11 == 0) {
    uVar10 = param_2[2];
    *puVar1 = *param_2 + param_3;
    puVar1[1] = 0;
    puVar1[2] = uVar10 + param_4;
  }
  else {
    uVar10 = param_2[2];
    iVar7 = 1 << (bVar9 - 1 & 0x1f);
    uVar5 = ~((1 << (bVar9 & 0x1f)) - 1U);
    uVar2 = *param_2;
    puVar1[1] = 0;
    *puVar1 = (param_3 << (bVar9 & 0x1f)) + iVar7 + (uVar5 & uVar2);
    puVar1[2] = (param_4 << (bVar9 & 0x1f)) + iVar7 + (uVar5 & uVar10);
  }
  if (((*puVar1 & ~DAT_00a89928) == 0) && ((puVar1[2] & ~DAT_00a89924) == 0)) {
    piVar6 = (int *)FUN_007beaf0(uVar11);
    iVar7 = (**(code **)(*piVar6 + 0xc))(puVar1);
    if ((iVar7 == 0) &&
       ((*(char *)(param_1 + 0xa0) == '\0' ||
        (cVar4 = FUN_007c3ec0(param_1 + 0x60,param_1 + 0x6c), cVar4 != '\0')))) {
      piVar6 = *(int **)(param_1 + 0xb8);
      while( true ) {
        if (piVar6 == *(int **)(param_1 + 0xbc)) {
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          fVar12 = (float10)(**(code **)(*DAT_009a9458 + 0x54))
                                      ((float)(int)*puVar1,(float)(int)puVar1[2],&uStack_40);
          puVar1[1] = (uint)(float)fVar12;
          iVar7 = (*(int *)(*(int *)(unaff_ESI[6] + 0x48) + uVar11 * 4) + (1 << (bVar9 & 0x1f))) *
                  0x10 + unaff_EBP;
          fVar3 = (float)iVar7;
          if (iVar7 < 0) {
            fVar3 = fVar3 + _DAT_008c40a0;
          }
          *(float *)(unaff_ESI[0x2a] + unaff_ESI[0x2b] * 4) = fVar3;
          iVar7 = (**(code **)(*unaff_ESI + 8))
                            (*(undefined4 *)(unaff_ESI[0x29] + unaff_ESI[0x2b] * 4));
          *(int *)(*(int *)(*(int *)(unaff_EDI + 0xa4) + *(int *)(unaff_EDI + 0xac) * 4) + 0x10) =
               iVar7 << 4;
          *(uint *)(*(int *)(*(int *)(unaff_EDI + 0xa4) + *(int *)(unaff_EDI + 0xac) * 4) + 0xc) =
               uVar11;
          *(int *)(unaff_EDI + 0xac) = *(int *)(unaff_EDI + 0xac) + 1;
          return;
        }
        uVar10 = (int)(*piVar6 - *puVar1) >> 0x1f;
        iVar7 = (*piVar6 - *puVar1 ^ uVar10) - uVar10;
        if (((iVar7 < piVar6[2]) &&
            (uVar10 = (int)(piVar6[1] - puVar1[2]) >> 0x1f,
            iVar8 = (piVar6[1] - puVar1[2] ^ uVar10) - uVar10, iVar8 < piVar6[2])) &&
           (iVar8 + iVar7 < piVar6[3])) break;
        piVar6 = piVar6 + 4;
      }
    }
  }
  uVar11 = param_2[3];
  if (uVar11 == *(uint *)(*(int *)(param_1 + 0x18) + 0xc508)) {
    return;
  }
  local_28 = uVar11 - 1;
  bVar9 = (byte)local_28;
  if ((int)param_4 < 1) {
    aiStack_34[2] = 0;
  }
  else {
    aiStack_34[2] = param_4 << (bVar9 & 0x1f);
  }
  if ((int)param_3 < 1) {
    aiStack_34[0] = 0;
  }
  else {
    aiStack_34[0] = param_3 << (bVar9 & 0x1f);
  }
  uVar10 = ~((1 << ((byte)uVar11 & 0x1f)) - 1U);
  aiStack_34[1] = 0;
  aiStack_34[0] = (uVar10 & *param_2) + aiStack_34[0];
  aiStack_34[2] = (uVar10 & param_2[2]) + aiStack_34[2];
  FUN_007c59a0(aiStack_34,param_3,param_4);
  uVar11 = param_4;
  if ((int)param_4 < 1) {
    if (param_3 != 0) {
      uVar11 = (param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f);
      goto LAB_007c5cd4;
    }
    aiStack_34[2] = 0;
  }
  else {
LAB_007c5cd4:
    aiStack_34[2] = uVar11 << (bVar9 & 0x1f);
    if (0 < (int)param_3) {
      aiStack_34[0] = param_3 << (bVar9 & 0x1f);
      goto LAB_007c5d0a;
    }
  }
  if (param_4 == 0) {
    aiStack_34[0] = 0;
  }
  else {
    aiStack_34[0] = (param_4 ^ (int)param_4 >> 0x1f) - ((int)param_4 >> 0x1f) << (bVar9 & 0x1f);
  }
LAB_007c5d0a:
  aiStack_34[0] = (uVar10 & *param_2) + aiStack_34[0];
  aiStack_34[2] = (uVar10 & param_2[2]) + aiStack_34[2];
  aiStack_34[1] = 0;
  FUN_007c59a0(aiStack_34,param_3,param_4);
  return;
}


