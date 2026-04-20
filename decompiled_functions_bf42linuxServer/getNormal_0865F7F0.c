// Original: getNormal
// Cleaned: getNormal
// Address: 0x0865F7F0


/* dice::ref2::getNormal(dice::ref2::Vec2 const&, dice::ref2::Vec2&) */

void dice::ref2::getNormal(Vec2 *param_1,Vec2 *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 4);
  *(uint *)(param_2 + 4) = *(uint *)param_1 ^ 0x80000000;
  return;
}

