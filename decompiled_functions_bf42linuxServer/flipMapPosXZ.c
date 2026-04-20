// Original: flipMapPosXZ
// Cleaned: flipMapPosXZ
// Address: 0x0865FA10


/* dice::ref2::flipMapPosXZ(dice::bf::ai::MapPos&) */

void dice::ref2::flipMapPosXZ(MapPos *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}

