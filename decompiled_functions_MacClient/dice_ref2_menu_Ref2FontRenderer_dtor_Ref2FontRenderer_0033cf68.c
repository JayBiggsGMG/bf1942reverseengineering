/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2FontRenderer::~Ref2FontRenderer
 * Entry: 0033cf68
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2FontRenderer::~Ref2FontRenderer() */

void __thiscall dice::ref2::menu::Ref2FontRenderer::~Ref2FontRenderer(Ref2FontRenderer *this)

{
  Texture *this_00;
  
  *(undefined ***)this = &PTR__Ref2FontRenderer_00921c48;
  this_00 = *(Texture **)(this + 0x14);
  if (this_00 != (Texture *)0x0) {
    Texture::~Texture(this_00);
    operator_delete(this_00);
  }
  operator_delete__(*(void **)(this + 0x1c));
  FontRenderer::~FontRenderer((FontRenderer *)this);
  operator_delete(this);
  return;
}


