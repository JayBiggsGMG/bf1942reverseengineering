/*
 * Program: Battlefield 1942
 * Function: dice::meme::ButtonEvent::onStream
 * Entry: 00532d40
 * Naming: semantic
 */


/* dice::meme::ButtonEvent::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::ButtonEvent::onStream(ButtonEvent *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Event::onStream((Event *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    cVar2 = (**(code **)(*(int *)param_2 + 0x60))
                      (param_2,(longlong)(int)this + 8,eventNextIndex,Event::name,"Event type");
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)param_2 + 0x60))
                        (param_2,(longlong)(int)this + 0xc,buttonNextIndex,Button::buttonName,
                         "Button type");
    }
  }
  return uVar1;
}


