/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2FontRenderer::charPaint
 * Entry: 0033d484
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2FontRenderer::charPaint(int, dice::meme::PaintData&) */

undefined8 __thiscall
dice::ref2::menu::Ref2FontRenderer::charPaint(Ref2FontRenderer *this,int param_1,PaintData *param_2)

{
  float *pfVar1;
  
  pfVar1 = (float *)(*(int *)(this + 0x1c) + param_1 * 0x10);
  Texture::paint(*(Texture **)(this + 0x14),param_2,*pfVar1,pfVar1[1],*pfVar1 + pfVar1[2],
                 pfVar1[1] + pfVar1[3]);
  return 1;
}


