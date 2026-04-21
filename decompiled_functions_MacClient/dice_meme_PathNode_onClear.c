/*
 * Program: Battlefield 1942
 * Function: dice::meme::PathNode::onClear
 * Entry: 0051cfc0
 * Naming: semantic
 */


/* dice::meme::PathNode::onClear(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall dice::meme::PathNode::onClear(PathNode *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Object::onClear((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else if (*(int *)(this + 0xc) == *(int *)(this + 4)) {
    uVar1 = 1;
  }
  else {
    uVar1 = NameNode::absoluteClass();
    uVar1 = (**(code **)(*(int *)param_2 + 0x7c))
                      (param_2,param_1,(longlong)(int)this + 0xc,"In node",uVar1);
  }
  return uVar1;
}


