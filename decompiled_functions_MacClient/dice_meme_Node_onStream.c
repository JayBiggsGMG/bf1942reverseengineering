/*
 * Program: Battlefield 1942
 * Function: dice::meme::Node::onStream
 * Entry: 0051b5f4
 * Naming: semantic
 */


/* dice::meme::Node::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall dice::meme::Node::onStream(Node *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x8c))
                      (param_2,param_1,(longlong)(int)this + 4,"Next node",0);
  }
  return uVar1;
}


