/*
 * Program: Battlefield 1942
 * Function: dice::meme::TypeEvent::onCheck
 * Entry: 0053360c
 * Naming: semantic
 */


/* dice::meme::TypeEvent::onCheck(dice::meme::System&, dice::meme::EventData&) */

ulonglong __thiscall
dice::meme::TypeEvent::onCheck(TypeEvent *this,System *param_1,EventData *param_2)

{
  char cVar2;
  ulonglong uVar1;
  
  cVar2 = Event::onCheck((Event *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (ulonglong)(LZCOUNT(*(int *)param_2 - *(int *)(this + 8)) << 0x20) >> 0x25;
  }
  return uVar1;
}


