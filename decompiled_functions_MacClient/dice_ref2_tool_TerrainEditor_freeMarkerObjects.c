/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::freeMarkerObjects
 * Entry: 001be464
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::freeMarkerObjects(int) */

void dice::ref2::tool::TerrainEditor::freeMarkerObjects(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (mMarkerObjects != (void *)0x0) {
    iVar2 = 0;
    for (iVar1 = 0; iVar1 < param_1 * param_1; iVar1 = iVar1 + 1) {
      if (*(int **)((int)mMarkerObjects + iVar2) != (int *)0x0) {
        (**(code **)(**(int **)((int)mMarkerObjects + iVar2) + 0x10))();
        *(undefined4 *)((int)mMarkerObjects + iVar2) = 0;
      }
      iVar2 = iVar2 + 4;
    }
    operator_delete(mMarkerObjects);
    mMarkerObjects = (void *)0x0;
  }
  return;
}


