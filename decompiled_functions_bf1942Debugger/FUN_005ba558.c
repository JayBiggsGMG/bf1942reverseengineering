/*
 * Program: BF1942_r.exe
 * Function: FUN_005ba558
 * Entry: 005ba558
 * Naming: address-based
 */


void FUN_005ba558(int *param_1)

{
  float fVar1;
  int iVar2;
  byte bVar8;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  float *pfVar7;
  int in_ECX;
  uint uVar9;
  float10 fVar10;
  float10 fVar11;
  
  if (((int *)param_1[0x13] != (int *)0x0) &&
     ((iVar3 = (**(code **)(*(int *)param_1[0x13] + 0xc))(), iVar3 != 0xc4c2 ||
      ((float)param_1[0x6d] != 0.0)))) {
    uVar9 = 0;
    iVar3 = thunk_FUN_00473733();
    if (iVar3 != 0) {
      do {
        iVar3 = *(int *)(in_ECX + 0x16c);
        iVar4 = (**(code **)(*(int *)param_1[0x13] + 0x1c))();
        if (iVar4 == *(int *)(iVar3 + uVar9 * 4)) {
          piVar6 = (int *)(**(code **)(*param_1 + 0x24))(0xc4a4,0xc4a4);
          if (piVar6 == (int *)0x0) {
            return;
          }
          iVar3 = *(int *)(in_ECX + 0x15c);
          iVar4 = uVar9 * 4;
          if (*(float *)(iVar3 + iVar4) == -1.0) {
            (**(code **)(*piVar6 + 0x24))
                      (*(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x11c) + 0x298) + iVar4));
            return;
          }
          iVar2 = *(int *)(*(int *)(in_ECX + 0x11c) + 0x298);
          if (*(float *)(iVar3 + iVar4) <= *(float *)(iVar2 + iVar4)) {
            fVar1 = *(float *)(iVar4 + iVar3);
            fVar10 = (float10)(**(code **)(*piVar6 + 0x14))();
            fVar11 = (float10)(**(code **)(*piVar6 + 0x1c))();
            fVar10 = (float10)fVar1 - ((float10)(float)fVar10 - fVar11);
            bVar8 = fVar10 < (float10)0.0 |
                    (byte)((ushort)((ushort)(NAN(fVar10) || NAN((float10)0.0)) << 10) >> 8);
            iVar3 = *(int *)(in_ECX + 0x15c);
          }
          else {
            fVar1 = *(float *)(iVar4 + iVar2);
            fVar10 = (float10)(**(code **)(*piVar6 + 0x14))();
            fVar11 = (float10)(**(code **)(*piVar6 + 0x1c))();
            fVar10 = (float10)fVar1 - ((float10)(float)fVar10 - fVar11);
            bVar8 = fVar10 < (float10)0.0 |
                    (byte)((ushort)((ushort)(NAN(fVar10) || NAN((float10)0.0)) << 10) >> 8);
            iVar3 = *(int *)(*(int *)(in_ECX + 0x11c) + 0x298);
          }
          if ((POPCOUNT(bVar8) & 1U) == 0) {
            param_1 = (int *)(float)((float10)*(float *)(iVar3 + iVar4) - fVar10);
          }
          else {
            param_1 = *(int **)(iVar3 + iVar4);
          }
          (**(code **)(*piVar6 + 0x24))(*(undefined4 *)(iVar3 + iVar4));
          pfVar7 = (float *)(*(int *)(in_ECX + 0x15c) + iVar4);
          *pfVar7 = *pfVar7 - (float)param_1;
          return;
        }
        uVar9 = uVar9 + 1;
        uVar5 = thunk_FUN_00473733();
      } while (uVar9 < uVar5);
    }
  }
  return;
}


