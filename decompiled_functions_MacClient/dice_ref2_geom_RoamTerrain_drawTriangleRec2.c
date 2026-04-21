/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::drawTriangleRec2
 * Entry: 002c8ba4
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::drawTriangleRec2(dice::ref2::geom::BinTree*, unsigned short,
   unsigned short, unsigned short, unsigned short, unsigned short, unsigned short, unsigned short,
   unsigned short, unsigned short) */

void dice::ref2::geom::RoamTerrain::drawTriangleRec2
               (BinTree *param_1,ushort param_2,ushort param_3,ushort param_4,ushort param_5,
               ushort param_6,ushort param_7,ushort param_8,ushort param_9,ushort param_10)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  ushort in_stack_0000003a;
  ushort in_stack_0000003e;
  ushort in_stack_00000042;
  ushort in_stack_ffffff4a;
  ushort in_stack_ffffff4e;
  
  if (*(char *)((short)param_2 + 0x14) != '\0') {
    if (*(int *)((short)param_2 + 0xc) == 0) {
      *(int *)(param_1 + 800) = *(int *)(param_1 + 800) + 1;
      iVar8 = *(int *)(param_1 + 0x328);
      *(int *)(param_1 + 0x328) = iVar8 + 1;
      *(short *)((short)param_2 + 0x1c) = (short)iVar8 * 3;
      iVar8 = iVar8 * 6;
      *(ushort *)(*(int *)(param_1 + 0x3d8) + iVar8) = param_3;
      *(ushort *)(*(int *)(param_1 + 0x3d8) + iVar8 + 2) = param_4;
      *(ushort *)(*(int *)(param_1 + 0x3d8) + iVar8 + 4) = param_5;
    }
    else {
      dVar11 = (double)*(float *)((short)param_2 + 0x18);
      piVar3 = *(int **)(int)(short)param_2;
      uVar4 = (int)((int)(short)param_8 + (uint)in_stack_0000003e) >> 1;
      uVar5 = (int)((uint)in_stack_0000003a + (uint)in_stack_00000042) >> 1;
      if ((piVar3 != (int *)0x0) && (*piVar3 == (int)(short)param_2)) {
        dVar11 = (double)((float)(dVar11 + (double)(float)piVar3[6]) * 0.5);
      }
      uVar9 = (**(code **)(*heightMap + 0x1c))
                        (heightMap,
                         (ulonglong)*(uint *)(*(int *)(param_1 + 0x310) + 0x20) +
                         (ulonglong)in_stack_0000003e,
                         (ulonglong)*(uint *)(*(int *)(param_1 + 0x310) + 0x24) +
                         (ulonglong)in_stack_00000042);
      uVar10 = (**(code **)(*heightMap + 0x1c))
                         (heightMap,
                          (ulonglong)*(uint *)(*(int *)(param_1 + 0x310) + 0x20) +
                          (longlong)(short)param_8,
                          (ulonglong)*(uint *)(*(int *)(param_1 + 0x310) + 0x24) +
                          (ulonglong)in_stack_0000003a);
      dVar12 = (double)(float)((double)CONCAT44(0x43300000,
                                                (int)((uVar10 & 0xffff) + (uVar9 & 0xffff)) >> 1 ^
                                                0x80000000) - 4503601774854144.0);
      dVar13 = (double)(float)((double)CONCAT44(0x43300000,
                                                uVar5 + *(int *)(*(int *)(param_1 + 0x310) + 0x24) ^
                                                0x80000000) - 4503601774854144.0);
      uVar9 = (**(code **)(*heightMap + 0x1c))
                        (heightMap,
                         (ulonglong)*(uint *)(*(int *)(param_1 + 0x310) + 0x20) +
                         (longlong)(int)uVar4);
      pfVar6 = (float *)(*(int *)(param_1 + 0x3d4) + *(int *)(param_1 + 0x3d0) * 0x20);
      *pfVar6 = (float)((double)CONCAT44(0x43300000,
                                         uVar4 + *(int *)(*(int *)(param_1 + 0x310) + 0x20) ^
                                         0x80000000) - 4503601774854144.0);
      pfVar6[1] = (float)(dVar11 * (double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                    uVar9 & 0xffff)
                                                                  - 4503599627370496.0) - dVar12) +
                         dVar12);
      pfVar6[2] = (float)dVar13;
      *(undefined4 *)(*(int *)(param_1 + 0x3d4) + *(int *)(param_1 + 0x3d0) * 0x20 + 0xc) =
           0xffffffff;
      fVar1 = *(float *)(param_1 + 0x3ac);
      iVar8 = *(int *)(param_1 + 0x3d4) + *(int *)(param_1 + 0x3d0) * 0x20;
      fVar2 = *(float *)(param_1 + 0x3b4);
      *(float *)(iVar8 + 0x10) =
           (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0) *
           *(float *)(param_1 + 0x3b0) + fVar1;
      *(float *)(iVar8 + 0x14) =
           (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0) * fVar2 +
           fVar1;
      fVar1 = *(float *)(param_1 + 0x3bc);
      iVar8 = *(int *)(param_1 + 0x3d4) + *(int *)(param_1 + 0x3d0) * 0x20;
      *(float *)(iVar8 + 0x18) =
           (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0) *
           *(float *)(param_1 + 0x3b8);
      *(float *)(iVar8 + 0x1c) =
           (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0) * fVar1;
      iVar8 = *(int *)(param_1 + 0x3d0);
      *(int *)(param_1 + 0x3d0) = iVar8 + 1;
      uVar7 = (ushort)iVar8;
      drawTriangleRec2(param_1,(ushort)*(undefined4 *)((short)param_2 + 0xc),uVar7,param_3,param_4,
                       (ushort)uVar4,(ushort)uVar5,param_6,in_stack_ffffff4a,in_stack_ffffff4e);
      drawTriangleRec2(param_1,(ushort)*(undefined4 *)((short)param_2 + 0x10),uVar7,param_5,param_3,
                       (ushort)uVar4,(ushort)uVar5,in_stack_0000003e,in_stack_ffffff4a,
                       in_stack_ffffff4e);
    }
  }
  return;
}


