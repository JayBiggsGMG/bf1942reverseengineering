/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::DifFontRenderer::~DifFontRenderer
 * Entry: 0033c214
 * Naming: semantic
 */


/* dice::ref2::menu::DifFontRenderer::~DifFontRenderer() */

void __thiscall dice::ref2::menu::DifFontRenderer::~DifFontRenderer(DifFontRenderer *this)

{
  Texture *this_00;
  DifFont *this_01;
  
  *(undefined ***)this = &PTR__DifFontRenderer_00921c08;
  this_00 = *(Texture **)(this + 0x14);
  if (this_00 != (Texture *)0x0) {
    Texture::~Texture(this_00);
    operator_delete(this_00);
  }
  this_01 = *(DifFont **)(this + 0x18);
  if (this_01 != (DifFont *)0x0) {
    font::DifFont::~DifFont(this_01);
    operator_delete(this_01);
  }
  FontRenderer::~FontRenderer((FontRenderer *)this);
  operator_delete(this);
  return;
}


