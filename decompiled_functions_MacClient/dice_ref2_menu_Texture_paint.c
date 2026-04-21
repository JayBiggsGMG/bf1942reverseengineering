/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Texture::paint
 * Entry: 003421d0
 * Naming: semantic
 */


/* dice::ref2::menu::Texture::paint(dice::ref2::menu::Texture*, dice::meme::PaintData&) */

undefined8 dice::ref2::menu::Texture::paint(Texture *param_1,PaintData *param_2)

{
  if (param_1 == (Texture *)0x0) {
    QuadDrawer::addQuad((QuadDrawer *)&quadDrawer,(Texture *)0x0,param_2,0.0,0.0,0.0,0.0);
  }
  else {
    QuadDrawer::addQuad((QuadDrawer *)&quadDrawer,param_1,param_2,0.0,0.0,*(float *)(param_1 + 0x24)
                        ,*(float *)(param_1 + 0x28));
  }
  return 1;
}


