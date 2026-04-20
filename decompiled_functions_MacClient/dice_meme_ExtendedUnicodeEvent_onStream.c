/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedUnicodeEvent::onStream
 * Entry: 005339f4
 * Naming: semantic
 */


/* dice::meme::ExtendedUnicodeEvent::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::ExtendedUnicodeEvent::onStream
          (ExtendedUnicodeEvent *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = UnicodeEvent::onStream((UnicodeEvent *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x40))(param_2,(longlong)(int)this + 0x10,"Repeat count")
    ;
  }
  return uVar1;
}


