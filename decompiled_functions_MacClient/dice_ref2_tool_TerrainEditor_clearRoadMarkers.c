/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::clearRoadMarkers
 * Entry: 001be0dc
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::clearRoadMarkers() */

void dice::ref2::tool::TerrainEditor::clearRoadMarkers(void)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  for (uVar1 = 0; uVar1 < DAT_009a5344; uVar1 = uVar1 + 1) {
    if (*(int **)(mRoadMarkers + iVar2) != (int *)0x0) {
      (**(code **)(**(int **)(mRoadMarkers + iVar2) + 0x10))();
      *(undefined4 *)(mRoadMarkers + iVar2) = 0;
    }
    iVar2 = iVar2 + 4;
  }
  DAT_009a5344 = 0;
  return;
}


