/*
 * Program: Battlefield 1942
 * Function: dice::meme::UnicodeEvent::~UnicodeEvent
 * Entry: 008c12a8
 * Naming: semantic
 */


/* dice::meme::UnicodeEvent::~UnicodeEvent() */

void __thiscall dice::meme::UnicodeEvent::~UnicodeEvent(UnicodeEvent *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8c12c0;
  *(undefined ***)this = &PTR__UnicodeEvent_009339e0;
  *(undefined ***)this = &PTR__Event_009338f0;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


