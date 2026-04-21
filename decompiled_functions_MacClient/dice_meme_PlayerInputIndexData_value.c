/*
 * Program: Battlefield 1942
 * Function: dice::meme::PlayerInputIndexData::value
 * Entry: 005223c0
 * Naming: semantic
 */


/* dice::meme::PlayerInputIndexData::value(dice::meme::System&, int) */

PlayerInputIndexData * __thiscall
dice::meme::PlayerInputIndexData::value(PlayerInputIndexData *this,System *param_1,int param_2)

{
  undefined4 *puVar1;
  DynamicIndexPointer *this_00;
  
  if (param_2 < 4) {
    puVar1 = (undefined4 *)System::pointer(param_1);
    this_00 = classCast<dice::meme::DynamicIndexPointer,dice::meme::Pointer>((Pointer *)*puVar1);
    if (this_00 == (DynamicIndexPointer *)0x0) {
      this = (PlayerInputIndexData *)0x0;
    }
    else {
      this = (PlayerInputIndexData *)DynamicIndexPointer::padIndex(this_00,param_2);
    }
  }
  return this;
}


