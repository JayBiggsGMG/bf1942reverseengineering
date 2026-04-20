/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareTemplate::setCoronaSize
 * Entry: 000c28a8
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareTemplate::setCoronaSize(dice::ref2::Vec2&, int) */

void __thiscall
dice::ref2::world::LensFlareTemplate::setCoronaSize
          (LensFlareTemplate *this,Vec2 *param_1,int param_2)

{
  if (param_2 < 0) {
    return;
  }
  if (*(int *)(this + 0x18c) <= param_2) {
    return;
  }
  *(undefined8 *)(*(int *)(*(int *)(this + 0x178) + (param_2 + *(int *)(this + 0x184)) * 4) + 0x5c)
       = *(undefined8 *)param_1;
  return;
}


