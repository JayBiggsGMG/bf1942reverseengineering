/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullActionNode::onStream
 * Entry: 00516510
 * Naming: semantic
 */


/* dice::meme::CullActionNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::CullActionNode::onStream(CullActionNode *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = ActionNode::onStream((ActionNode *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    cVar2 = (**(code **)(*(int *)param_2 + 0x20))
                      (param_2,(longlong)(int)this + 0xc,"Event type (OBS; DO NOT USE!, OLD CLASS)")
    ;
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)param_2 + 0x40))
                        (param_2,(longlong)(int)this + 0x10,
                         "Event data(OBS; DO NOT USE!, OLD CLASS)");
    }
  }
  return uVar1;
}


