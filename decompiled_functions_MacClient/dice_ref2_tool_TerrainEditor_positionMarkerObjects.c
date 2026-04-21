/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::positionMarkerObjects
 * Entry: 001be504
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::positionMarkerObjects(dice::ref2::Mat4&, int) */

void dice::ref2::tool::TerrainEditor::positionMarkerObjects(Mat4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  float local_64;
  float local_60;
  float local_5c;
  
  lVar4 = (longlong)param_2;
  iVar3 = FUN_007a44cc(param_1);
  dVar8 = (double)mTerrainXZScale;
  dVar11 = 0.5;
  dVar10 = -(double)(float)(dVar8 * 0.5 - (double)*(float *)(iVar3 + 0x38));
  dVar12 = (double)*(float *)(iVar3 + 0x30);
  uVar6 = 0;
  for (iVar3 = 0; iVar3 < (int)lVar4; iVar3 = iVar3 + 1) {
    dVar9 = -(double)(float)(dVar8 * dVar11 - dVar12);
    iVar2 = (int)((uVar6 & 0xffffffff) << 2);
    iVar7 = 0;
    for (iVar5 = 0; iVar5 < (int)lVar4; iVar5 = iVar5 + 1) {
      if (*(int *)(mMarkerObjects + iVar7 + iVar2) != 0) {
        dVar8 = (double)(**(code **)(*geom::terrainBase + 0x44))(dVar9,dVar10);
        local_64 = (float)dVar9;
        local_60 = (float)dVar8;
        local_5c = (float)dVar10;
        piVar1 = *(int **)(mMarkerObjects + iVar7 + iVar2);
        (**(code **)(*piVar1 + 0x34))(piVar1,&local_64);
      }
      dVar8 = (double)mTerrainXZScale;
      iVar7 = iVar7 + 4;
      dVar9 = (double)(float)(dVar9 + dVar8);
    }
    dVar10 = (double)(float)(dVar10 + dVar8);
    uVar6 = uVar6 + lVar4;
  }
  FUN_007a4518();
  return;
}


