/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Texture::paint
 * Entry: 00342250
 * Naming: semantic
 */


/* dice::ref2::menu::Texture::paint(dice::meme::PaintData&, float, float, float, float) */

undefined8 __thiscall
dice::ref2::menu::Texture::paint
          (Texture *this,PaintData *param_1,float param_2,float param_3,float param_4,float param_5)

{
  QuadDrawer::addQuad((QuadDrawer *)&quadDrawer,this,param_1,param_2,param_3,param_4,param_5);
  return 1;
}


