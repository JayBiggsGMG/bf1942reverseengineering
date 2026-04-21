/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateTreeObject::onStream
 * Entry: 005315c4
 * Naming: semantic
 */


/* dice::meme::NavigateTreeObject::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::NavigateTreeObject::onStream(NavigateTreeObject *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = TreeObject::onStream((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    cVar2 = (**(code **)(*(int *)param_2 + 0x70))
                      (param_2,param_1,(longlong)(int)this + 0x14,"Description",0);
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)param_2 + 0x6c))
                        (param_2,param_1,(longlong)(int)this + 0x18,"Action",0);
    }
  }
  return uVar1;
}


