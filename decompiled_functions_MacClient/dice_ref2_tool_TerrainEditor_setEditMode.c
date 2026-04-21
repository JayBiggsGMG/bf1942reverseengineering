/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::setEditMode
 * Entry: 001bff50
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::setEditMode(int) */

void dice::ref2::tool::TerrainEditor::setEditMode(int param_1)

{
  if (param_1 == 2) {
    mMode = 2;
    mRoadWentActive = 1;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      mMode = 0;
    }
    else if (-1 < param_1) {
      mMode = 1;
    }
  }
  else if (param_1 < 4) {
    mMode = 4;
  }
  return;
}


