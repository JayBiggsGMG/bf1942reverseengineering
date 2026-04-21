/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedUnicodeEvent::~ExtendedUnicodeEvent
 * Entry: 008c1340
 * Naming: semantic
 */


/* dice::meme::ExtendedUnicodeEvent::~ExtendedUnicodeEvent() */

void __thiscall dice::meme::ExtendedUnicodeEvent::~ExtendedUnicodeEvent(ExtendedUnicodeEvent *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8c1358;
  *(undefined ***)this = &PTR__UnicodeEvent_009339e0;
  *(undefined ***)this = &PTR__Event_009338f0;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


