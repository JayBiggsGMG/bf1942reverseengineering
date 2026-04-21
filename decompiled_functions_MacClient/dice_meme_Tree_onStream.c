/*
 * Program: Battlefield 1942
 * Function: dice::meme::Tree::onStream
 * Entry: 00531ab8
 * Naming: semantic
 */


/* dice::meme::Tree::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall dice::meme::Tree::onStream(Tree *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = TreeObject::stream(param_1,this,param_2,(TreeObject **)(this + 4));
  }
  return uVar1;
}


