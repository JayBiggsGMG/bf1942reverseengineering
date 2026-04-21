/*
 * Program: Battlefield 1942
 * Function: dice::meme::TypeEvent::onStream
 * Entry: 00533584
 * Naming: semantic
 */


/* dice::meme::TypeEvent::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::TypeEvent::onStream(TypeEvent *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Event::onStream((Event *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x60))
                      (param_2,(longlong)(int)this + 8,nextIndex,Event::name,"Event type");
  }
  return uVar1;
}


