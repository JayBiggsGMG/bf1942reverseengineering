/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::onSetSize
 * Entry: 0033fe48
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::onSetSize(dice::meme::Coordinate2&, dice::meme::Coordinate2&) */

void __thiscall
dice::ref2::menu::Ref2System::onSetSize(Ref2System *this,Coordinate2 *param_1,Coordinate2 *param_2)

{
  if ((*(float *)param_2 == *(float *)param_1) &&
     (*(float *)(param_2 + 4) == *(float *)(param_1 + 4))) {
    return;
  }
  *(float *)(this + 0x48c) = *(float *)param_2;
  *(undefined4 *)(this + 0x490) = *(undefined4 *)(param_2 + 4);
  return;
}


