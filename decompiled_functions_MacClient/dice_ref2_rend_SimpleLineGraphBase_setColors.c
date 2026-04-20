/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleLineGraphBase::setColors
 * Entry: 0024c748
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleLineGraphBase::setColors(dice::ref2::rend::Color32,
   dice::ref2::rend::Color32, dice::ref2::rend::Color32) */

void __thiscall
dice::ref2::rend::SimpleLineGraphBase::setColors
          (SimpleLineGraphBase *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(this + 0x18) = param_2;
  *(undefined4 *)(this + 0x1c) = param_3;
  *(undefined4 *)(this + 0x20) = param_4;
  return;
}


