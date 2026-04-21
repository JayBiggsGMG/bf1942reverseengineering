/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::FontRenderer::~FontRenderer
 * Entry: 0033c9f0
 * Naming: semantic
 */


/* dice::ref2::menu::FontRenderer::~FontRenderer() */

void __thiscall dice::ref2::menu::FontRenderer::~FontRenderer(FontRenderer *this)

{
  *(undefined ***)this = &PTR__FontRenderer_00921c28;
  std::string::~string((string *)(this + 4));
  operator_delete(this);
  return;
}


