/*
 * Program: Battlefield 1942
 * Function: dice::meme::Tree::onClear
 * Entry: 00531a50
 * Naming: semantic
 */


/* dice::meme::Tree::onClear(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall dice::meme::Tree::onClear(Tree *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Object::onClear((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = TreeObject::clear(param_1,this,param_2,(TreeObject **)(this + 4));
  }
  return uVar1;
}


