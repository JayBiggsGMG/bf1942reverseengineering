/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2FontRenderer::Ref2FontRenderer
 * Entry: 0033ce84
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2FontRenderer::Ref2FontRenderer(char const*) */

void __thiscall
dice::ref2::menu::Ref2FontRenderer::Ref2FontRenderer(Ref2FontRenderer *this,char *param_1)

{
  void *pvVar1;
  
  FontRenderer::FontRenderer((FontRenderer *)this,param_1);
  *(undefined ***)this = &PTR__Ref2FontRenderer_00921c48;
  *(undefined4 *)(this + 0x14) = 0;
  *(float *)(this + 0x18) = 0.0;
  pvVar1 = operator_new__(0x1000);
  *(void **)(this + 0x1c) = pvVar1;
  return;
}


