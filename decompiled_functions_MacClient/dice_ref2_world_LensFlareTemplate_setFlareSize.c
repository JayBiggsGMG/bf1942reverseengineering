/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareTemplate::setFlareSize
 * Entry: 000c26b4
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareTemplate::setFlareSize(dice::ref2::Vec2&, int) */

void __thiscall
dice::ref2::world::LensFlareTemplate::setFlareSize
          (LensFlareTemplate *this,Vec2 *param_1,int param_2)

{
  if (param_2 < 0) {
    return;
  }
  if (*(int *)(this + 0x184) <= param_2) {
    return;
  }
  *(undefined8 *)(*(int *)(*(int *)(this + 0x178) + param_2 * 4) + 0x5c) = *(undefined8 *)param_1;
  return;
}


