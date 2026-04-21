/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::WaterPatch::fillColorVertexBlockWithStaticGeom
 * Entry: 002f2780
 * Naming: semantic
 */


/* dice::ref2::geom::WaterPatch::fillColorVertexBlockWithStaticGeom(dice::ref2::geom::PatchWaterCell*,
   unsigned int) */

void __thiscall
dice::ref2::geom::WaterPatch::fillColorVertexBlockWithStaticGeom
          (WaterPatch *this,PatchWaterCell *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  char cVar5;
  longlong lVar3;
  undefined4 *puVar4;
  ulonglong uVar6;
  longlong lVar7;
  undefined4 *puVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined4 *local_20;
  undefined4 *local_1c [7];
  
  if (param_1[0x58] == (PatchWaterCell)0x0) {
    lVar9 = 0x121;
    if (param_2 != 0) {
      lVar9 = 0x51;
    }
    local_20 = (undefined4 *)0x0;
    local_1c[0] = (undefined4 *)0x0;
    do {
      cVar5 = (**(code **)(**(int **)(this + param_2 * 4 + 0x44) + 0xc))
                        (*(int **)(this + param_2 * 4 + 0x44),&local_20,0,lVar9 << 5);
    } while (cVar5 == '\0');
    do {
      cVar5 = (**(code **)(**(int **)(param_1 + 0x54) + 0xc))
                        (*(int **)(param_1 + 0x54),local_1c,0,lVar9 * 0x24);
    } while (cVar5 == '\0');
    uVar10 = (uint)lVar9;
    uVar6 = 0;
    if (uVar10 != 0) {
      if (((8 < uVar10) && (uVar10 < 0x7fffffff)) &&
         (uVar11 = (ulonglong)(lVar9 + -1 << 0x20) >> 0x23, puVar4 = local_20, puVar8 = local_1c[0],
         0 < (int)(uVar10 - 8))) {
        do {
          uVar1 = puVar4[1];
          *puVar8 = *puVar4;
          puVar8[1] = uVar1;
          puVar8[2] = puVar4[2];
          uVar1 = puVar4[4];
          puVar8[3] = puVar4[3];
          puVar8[4] = uVar1;
          puVar8[5] = puVar4[5];
          *(undefined8 *)(puVar8 + 7) = *(undefined8 *)(puVar4 + 6);
          uVar1 = puVar4[9];
          puVar8[9] = puVar4[8];
          puVar8[10] = uVar1;
          puVar8[0xb] = puVar4[10];
          uVar1 = puVar4[0xc];
          puVar8[0xc] = puVar4[0xb];
          puVar8[0xd] = uVar1;
          puVar8[0xe] = puVar4[0xd];
          *(undefined8 *)(puVar8 + 0x10) = *(undefined8 *)(puVar4 + 0xe);
          uVar1 = puVar4[0x11];
          puVar8[0x12] = puVar4[0x10];
          puVar8[0x13] = uVar1;
          puVar8[0x14] = puVar4[0x12];
          uVar1 = puVar4[0x14];
          puVar8[0x15] = puVar4[0x13];
          puVar8[0x16] = uVar1;
          puVar8[0x17] = puVar4[0x15];
          *(undefined8 *)(puVar8 + 0x19) = *(undefined8 *)(puVar4 + 0x16);
          uVar1 = puVar4[0x19];
          puVar8[0x1b] = puVar4[0x18];
          puVar8[0x1c] = uVar1;
          puVar8[0x1d] = puVar4[0x1a];
          uVar1 = puVar4[0x1c];
          puVar8[0x1e] = puVar4[0x1b];
          puVar8[0x1f] = uVar1;
          puVar8[0x20] = puVar4[0x1d];
          *(undefined8 *)(puVar8 + 0x22) = *(undefined8 *)(puVar4 + 0x1e);
          uVar1 = puVar4[0x21];
          puVar8[0x24] = puVar4[0x20];
          puVar8[0x25] = uVar1;
          puVar8[0x26] = puVar4[0x22];
          uVar1 = puVar4[0x24];
          puVar8[0x27] = puVar4[0x23];
          puVar8[0x28] = uVar1;
          puVar8[0x29] = puVar4[0x25];
          *(undefined8 *)(puVar8 + 0x2b) = *(undefined8 *)(puVar4 + 0x26);
          uVar1 = puVar4[0x29];
          puVar8[0x2d] = puVar4[0x28];
          puVar8[0x2e] = uVar1;
          puVar8[0x2f] = puVar4[0x2a];
          uVar1 = puVar4[0x2c];
          puVar8[0x30] = puVar4[0x2b];
          puVar8[0x31] = uVar1;
          puVar8[0x32] = puVar4[0x2d];
          *(undefined8 *)(puVar8 + 0x34) = *(undefined8 *)(puVar4 + 0x2e);
          uVar1 = puVar4[0x31];
          puVar8[0x36] = puVar4[0x30];
          puVar8[0x37] = uVar1;
          puVar8[0x38] = puVar4[0x32];
          uVar1 = puVar4[0x34];
          puVar8[0x39] = puVar4[0x33];
          puVar8[0x3a] = uVar1;
          puVar8[0x3b] = puVar4[0x35];
          *(undefined8 *)(puVar8 + 0x3d) = *(undefined8 *)(puVar4 + 0x36);
          uVar1 = puVar4[0x39];
          puVar8[0x3f] = puVar4[0x38];
          puVar8[0x40] = uVar1;
          puVar8[0x41] = puVar4[0x3a];
          uVar6 = uVar6 + 8;
          uVar1 = puVar4[0x3c];
          puVar8[0x42] = puVar4[0x3b];
          puVar8[0x43] = uVar1;
          puVar8[0x44] = puVar4[0x3d];
          puVar2 = (undefined8 *)(puVar4 + 0x3e);
          puVar4 = puVar4 + 0x40;
          *(undefined8 *)(puVar8 + 0x46) = *puVar2;
          puVar8 = puVar8 + 0x48;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      lVar9 = lVar9 - uVar6;
      lVar7 = ZEXT48(local_20) + (uVar6 & 0x7ffffff) * 0x20;
      lVar3 = ZEXT48(local_1c[0]) + uVar6 * 0x24;
      if ((int)uVar6 < (int)uVar10) {
        do {
          puVar8 = (undefined4 *)lVar7;
          uVar1 = puVar8[1];
          puVar4 = (undefined4 *)lVar3;
          *puVar4 = *puVar8;
          puVar4[1] = uVar1;
          puVar4[2] = puVar8[2];
          uVar1 = puVar8[4];
          puVar4[3] = puVar8[3];
          puVar4[4] = uVar1;
          puVar4[5] = puVar8[5];
          lVar7 = lVar7 + 0x20;
          *(undefined8 *)(puVar4 + 7) = *(undefined8 *)(puVar8 + 6);
          lVar3 = lVar3 + 0x24;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
      }
    }
    (**(code **)(**(int **)(this + param_2 * 4 + 0x44) + 0x10))
              (*(int **)(this + param_2 * 4 + 0x44),1);
    (**(code **)(**(int **)(param_1 + 0x54) + 0x10))(*(int **)(param_1 + 0x54),1);
    param_1[0x58] = (PatchWaterCell)0x1;
  }
  return;
}


