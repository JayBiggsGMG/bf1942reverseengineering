/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::TransitionalEffectNode,dice::meme::EffectNode>::~ClassTemplate
 * Entry: 008b8cb0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::TransitionalEffectNode,
   dice::meme::EffectNode>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::TransitionalEffectNode,dice::meme::EffectNode>::~ClassTemplate
          (ClassTemplate<dice::meme::TransitionalEffectNode,dice::meme::EffectNode> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


