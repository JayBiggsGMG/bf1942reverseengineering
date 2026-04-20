/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfRectangle::onStream
 * Entry: 00602d94
 * Naming: semantic
 */


/* dice::meme::BfRectangle::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfRectangle::onStream(BfRectangle *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Node::onStream((Node *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x38))(param_2,(longlong)(int)this + 8,"Thickness");
  }
  return uVar1;
}


