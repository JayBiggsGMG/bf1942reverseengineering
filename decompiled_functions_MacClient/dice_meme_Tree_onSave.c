/*
 * Program: Battlefield 1942
 * Function: dice::meme::Tree::onSave
 * Entry: 00531b54
 * Naming: semantic
 */


/* dice::meme::Tree::onSave(dice::meme::System&, dice::meme::OStream&) */

void __thiscall dice::meme::Tree::onSave(Tree *this,System *param_1,OStream *param_2)

{
  TreeObject::save(param_1,this,param_2,*(TreeObject **)(this + 4));
  return;
}


