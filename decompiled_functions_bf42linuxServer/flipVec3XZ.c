// Original: flipVec3XZ
// Cleaned: flipVec3XZ
// Address: 0x0865F9F0


/* dice::ref2::flipVec3XZ(dice::ref2::Vec3&) */

void dice::ref2::flipVec3XZ(Vec3 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}

