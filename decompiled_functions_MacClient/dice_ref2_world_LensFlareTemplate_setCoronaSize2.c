/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareTemplate::setCoronaSize2
 * Entry: 000c28dc
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareTemplate::setCoronaSize2(dice::ref2::Vec2&, int) */

void __thiscall
dice::ref2::world::LensFlareTemplate::setCoronaSize2
          (LensFlareTemplate *this,Vec2 *param_1,int param_2)

{
  if (param_2 < 0) {
    return;
  }
  if (*(int *)(this + 0x18c) <= param_2) {
    return;
  }
  *(undefined8 *)(*(int *)(*(int *)(this + 0x178) + (param_2 + *(int *)(this + 0x184)) * 4) + 100) =
       *(undefined8 *)param_1;
  return;
}


