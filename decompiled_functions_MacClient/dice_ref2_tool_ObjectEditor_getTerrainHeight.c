/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor::getTerrainHeight
 * Entry: 001f0c28
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor::getTerrainHeight(dice::ref2::Vec3) const */

double dice::ref2::tool::ObjectEditor::getTerrainHeight
                 (ObjectEditor *param_1,float param_2,float param_3,float param_4)

{
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  if (DAT_009a89f0 == '\0') {
    DAT_009a89e0 = 0.0;
    DAT_009a89e4 = 0.0;
    DAT_009a89e8 = 0.0;
    DAT_009a89f0 = '\x01';
  }
  if (DAT_009a89d8 == '\0') {
    DAT_009a89c8 = 0.0;
    DAT_009a89cc = -5000.0;
    DAT_009a89d0 = 0.0;
    DAT_009a89d8 = '\x01';
  }
  local_30 = param_2 + 0.0;
  local_2c = param_3 + 100.0;
  local_28 = param_4 + 0.0;
  fStack0000001c = param_2;
  fStack00000020 = param_3;
  fStack00000024 = param_4;
  local_24 = local_30;
  local_20 = local_2c;
  local_1c = local_28;
  getTerrainCollision(param_1,(Vec3 *)&local_30,(Vec3 *)&DAT_009a89c8,(Vec3 *)&DAT_009a89e0);
  return (double)DAT_009a89e4;
}


