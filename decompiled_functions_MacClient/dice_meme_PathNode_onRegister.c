/*
 * Program: Battlefield 1942
 * Function: dice::meme::PathNode::onRegister
 * Entry: 0051d068
 * Naming: semantic
 */


/* dice::meme::PathNode::onRegister(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::PathNode::onRegister(PathNode *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Object::onRegister((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = NameNode::absoluteClass();
    uVar1 = (**(code **)(*(int *)param_2 + 0x7c))
                      (param_2,param_1,(longlong)(int)this + 0xc,"In node",uVar1);
  }
  return uVar1;
}


