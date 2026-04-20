/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::allocDynamicPatch
 * Entry: 002c4b64
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::allocDynamicPatch(int, int) */

undefined4 * __thiscall
dice::ref2::geom::RoamTerrain::allocDynamicPatch(RoamTerrain *this,int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  
  (**(code **)(*heightMap + 0x14))();
  puVar8 = (undefined4 *)allocPatch(this);
  if (puVar8 != (undefined4 *)0x0) {
    iVar3 = *(int *)(this + 0x338);
    iVar6 = (param_2 + iVar3) - ((param_2 + iVar3) / iVar3) * iVar3;
    iVar10 = (param_1 + iVar3) - ((param_1 + iVar3) / iVar3) * iVar3;
    piVar7 = (int *)(*(int *)(this + 0x334) +
                    ((iVar10 - (iVar10 / iVar3) * iVar3) + iVar3 * (iVar6 - (iVar6 / iVar3) * iVar3)
                    ) * 0x50);
    iVar3 = piVar7[7];
    puVar8[7] = iVar3;
    if (((iVar3 != 1) && (*piVar7 != 0)) && (piVar7[1] != 0)) {
      uVar9 = (ulonglong)Base::mFreeBinTriCnt;
      Base::mFreeBinTriCnt = (uint)(uVar9 - 1);
      if ((longlong)(uVar9 - 1) < 0) {
        Base::mError = 1;
        piVar12 = (int *)0x0;
      }
      else {
        piVar12 = (int *)(Base::mTriPool + Base::mFreeBinTriCnt * 0x20);
      }
      *puVar8 = piVar12;
      uVar9 = (ulonglong)Base::mFreeBinTriCnt;
      Base::mFreeBinTriCnt = (uint)(uVar9 - 1);
      if ((longlong)(uVar9 - 1) < 0) {
        Base::mError = 1;
        puVar11 = (undefined4 *)0x0;
      }
      else {
        puVar11 = (undefined4 *)(Base::mTriPool + Base::mFreeBinTriCnt * 0x20);
      }
      puVar8[1] = puVar11;
      *piVar12 = (int)puVar11;
      piVar12[3] = 0;
      piVar12[4] = 0;
      piVar12[2] = 0;
      piVar12[1] = 0;
      piVar12[6] = (int)0.0;
      *puVar11 = piVar12;
      puVar11[3] = 0;
      puVar11[4] = 0;
      puVar11[2] = 0;
      puVar11[1] = 0;
      puVar11[6] = 0.0;
      puVar8[2] = piVar7[2];
      puVar8[3] = piVar7[3];
      puVar8[6] = piVar7[6];
      uVar4 = param_1 * (Base::mPatchSize + -1);
      puVar8[8] = uVar4;
      uVar5 = param_2 * (Base::mPatchSize + -1);
      puVar8[9] = uVar5;
      fVar1 = (float)piVar7[0xc];
      fVar2 = (float)piVar7[0xd];
      puVar8[0xb] = (float)piVar7[0xb] +
                    (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
      puVar8[0xc] = fVar1 + 0.0;
      puVar8[0xd] = fVar2 + (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                   4503601774854144.0);
      *(undefined1 *)(puVar8 + 0x13) = 1;
      fVar1 = (float)piVar7[0xf];
      fVar2 = (float)piVar7[0x10];
      puVar8[0xe] = (float)piVar7[0xe] +
                    (float)((double)CONCAT44(0x43300000,puVar8[8] ^ 0x80000000) - 4503601774854144.0
                           );
      puVar8[0xf] = fVar1 + 0.0;
      puVar8[0x10] = fVar2 + (float)((double)CONCAT44(0x43300000,puVar8[9] ^ 0x80000000) -
                                    4503601774854144.0);
      *(undefined1 *)(puVar8 + 0x13) = 1;
      return puVar8;
    }
  }
  return (undefined4 *)0x0;
}


