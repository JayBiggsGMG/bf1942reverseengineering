// Original: calcClustersUV
// Cleaned: calcClustersUV
// Address: 0x083833D0


/* dice::ref2::geom::ToolUVCord::calcClustersUV() */

void __thiscall dice::ref2::geom::ToolUVCord::calcClustersUV(ToolUVCord *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  uint uVar12;
  float *pfVar13;
  int iVar14;
  undefined4 *puVar15;
  float *pfVar16;
  
  *(undefined4 *)(this + 0x30) = **(undefined4 **)(this + 0x2c);
  iVar14 = *(int *)(this + 0x30);
  if (iVar14 != *(int *)(this + 0x2c)) {
    do {
      puVar15 = *(undefined4 **)(iVar14 + 8);
      fVar8 = (float)*(int *)(this + 0xc);
      fVar5 = (float)(int)puVar15[7] / fVar8;
      fVar6 = (float)(int)puVar15[9] / fVar8;
      uVar11 = *(undefined4 *)*puVar15;
      fVar1 = (float)puVar15[3];
      fVar2 = (float)puVar15[4];
      fVar7 = (float)(int)puVar15[8] / fVar8;
      fVar8 = (float)(int)puVar15[10] / fVar8;
      fVar9 = (float)puVar15[5] - fVar1;
      fVar10 = (float)puVar15[6] - fVar2;
      while( true ) {
        puVar15[1] = uVar11;
        piVar4 = *(int **)(*(int *)(this + 0x30) + 8);
        if (piVar4[1] == *piVar4) break;
        iVar14 = *(int *)(*(int *)(this + 0x30) + 8);
        uVar12 = (uint)*(ushort *)(*(int *)(iVar14 + 4) + 8);
        if (*(char *)(iVar14 + 0x30) == '\0') {
          iVar14 = *(int *)(iVar14 + 0x2c);
          if ((iVar14 == 0) || (iVar14 == 3)) {
            pfVar16 = (float *)(uVar12 * 0x18 + *(int *)(this + 0x20));
            pfVar13 = (float *)(uVar12 * 0x24 + *(int *)(this + 0x14));
            *pfVar16 = ((pfVar13[1] - fVar1) / fVar9) * fVar6 + fVar5;
            pfVar16[1] = ((pfVar13[2] - fVar2) / fVar10) * fVar8 + fVar7;
            pfVar16[2] = ((pfVar13[4] - fVar1) / fVar9) * fVar6 + fVar5;
            pfVar16[3] = ((pfVar13[5] - fVar2) / fVar10) * fVar8 + fVar7;
            fVar3 = pfVar13[7];
LAB_0838355d:
            pfVar16[4] = ((fVar3 - fVar1) / fVar9) * fVar6 + fVar5;
            fVar3 = pfVar13[8];
          }
          else {
            if ((iVar14 == 1) || (iVar14 == 4)) {
              pfVar16 = (float *)(uVar12 * 0x18 + *(int *)(this + 0x20));
              pfVar13 = (float *)(uVar12 * 0x24 + *(int *)(this + 0x14));
              *pfVar16 = ((*pfVar13 - fVar1) / fVar9) * fVar6 + fVar5;
              pfVar16[1] = ((pfVar13[2] - fVar2) / fVar10) * fVar8 + fVar7;
              pfVar16[2] = ((pfVar13[3] - fVar1) / fVar9) * fVar6 + fVar5;
              pfVar16[3] = ((pfVar13[5] - fVar2) / fVar10) * fVar8 + fVar7;
              fVar3 = pfVar13[6];
              goto LAB_0838355d;
            }
            pfVar16 = (float *)(uVar12 * 0x18 + *(int *)(this + 0x20));
            pfVar13 = (float *)(uVar12 * 0x24 + *(int *)(this + 0x14));
            *pfVar16 = ((*pfVar13 - fVar1) / fVar9) * fVar6 + fVar5;
            pfVar16[1] = ((pfVar13[1] - fVar2) / fVar10) * fVar8 + fVar7;
            pfVar16[2] = ((pfVar13[3] - fVar1) / fVar9) * fVar6 + fVar5;
            pfVar16[3] = ((pfVar13[4] - fVar2) / fVar10) * fVar8 + fVar7;
            pfVar16[4] = ((pfVar13[6] - fVar1) / fVar9) * fVar6 + fVar5;
            fVar3 = pfVar13[7];
          }
          fVar3 = ((fVar3 - fVar2) / fVar10) * fVar8;
        }
        else {
          iVar14 = *(int *)(iVar14 + 0x2c);
          if ((iVar14 == 0) || (iVar14 == 3)) {
            pfVar16 = (float *)(uVar12 * 0x18 + *(int *)(this + 0x20));
            iVar14 = uVar12 * 0x24 + *(int *)(this + 0x14);
            *pfVar16 = ((*(float *)(iVar14 + 8) - fVar2) / fVar10) * fVar8 + fVar5;
            pfVar16[1] = ((*(float *)(iVar14 + 4) - fVar1) / fVar9) * fVar6 + fVar7;
            pfVar16[2] = ((*(float *)(iVar14 + 0x14) - fVar2) / fVar10) * fVar8 + fVar5;
            pfVar16[3] = ((*(float *)(iVar14 + 0x10) - fVar1) / fVar9) * fVar6 + fVar7;
            pfVar16[4] = ((*(float *)(iVar14 + 0x20) - fVar2) / fVar10) * fVar8 + fVar5;
            fVar3 = *(float *)(iVar14 + 0x1c);
          }
          else {
            if ((iVar14 == 1) || (iVar14 == 4)) {
              pfVar16 = (float *)(uVar12 * 0x18 + *(int *)(this + 0x20));
              pfVar13 = (float *)(uVar12 * 0x24 + *(int *)(this + 0x14));
              *pfVar16 = ((pfVar13[2] - fVar2) / fVar10) * fVar8 + fVar5;
              pfVar16[1] = ((*pfVar13 - fVar1) / fVar9) * fVar6 + fVar7;
              pfVar16[2] = ((pfVar13[5] - fVar2) / fVar10) * fVar8 + fVar5;
              pfVar16[3] = ((pfVar13[3] - fVar1) / fVar9) * fVar6 + fVar7;
              fVar3 = pfVar13[8];
            }
            else {
              pfVar16 = (float *)(uVar12 * 0x18 + *(int *)(this + 0x20));
              pfVar13 = (float *)(uVar12 * 0x24 + *(int *)(this + 0x14));
              *pfVar16 = ((pfVar13[1] - fVar2) / fVar10) * fVar8 + fVar5;
              pfVar16[1] = ((*pfVar13 - fVar1) / fVar9) * fVar6 + fVar7;
              pfVar16[2] = ((pfVar13[4] - fVar2) / fVar10) * fVar8 + fVar5;
              pfVar16[3] = ((pfVar13[3] - fVar1) / fVar9) * fVar6 + fVar7;
              fVar3 = pfVar13[7];
            }
            pfVar16[4] = ((fVar3 - fVar2) / fVar10) * fVar8 + fVar5;
            fVar3 = pfVar13[6];
          }
          fVar3 = ((fVar3 - fVar1) / fVar9) * fVar6;
        }
        pfVar16[5] = fVar3 + fVar7;
        puVar15 = *(undefined4 **)(*(int *)(this + 0x30) + 8);
        uVar11 = *(undefined4 *)puVar15[1];
      }
      *(undefined4 *)(this + 0x30) = **(undefined4 **)(this + 0x30);
      iVar14 = *(int *)(this + 0x30);
    } while (iVar14 != *(int *)(this + 0x2c));
  }
  return;
}

