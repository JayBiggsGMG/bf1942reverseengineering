/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::clearRoad2Markers
 * Entry: 001be168
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::clearRoad2Markers() */

void dice::ref2::tool::TerrainEditor::clearRoad2Markers(void)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  for (uVar1 = 0; uVar1 < DAT_009a532c; uVar1 = uVar1 + 1) {
    if (*(int **)(mRoad2Markers + iVar2) != (int *)0x0) {
      (**(code **)(**(int **)(mRoad2Markers + iVar2) + 0x10))();
      *(undefined4 *)(mRoad2Markers + iVar2) = 0;
    }
    iVar2 = iVar2 + 4;
  }
  DAT_009a5344 = 0;
  return;
}


