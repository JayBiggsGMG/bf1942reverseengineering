/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedButtonEvent::~ExtendedButtonEvent
 * Entry: 008c0970
 * Naming: semantic
 */


/* dice::meme::ExtendedButtonEvent::~ExtendedButtonEvent() */

void __thiscall dice::meme::ExtendedButtonEvent::~ExtendedButtonEvent(ExtendedButtonEvent *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8c0988;
  *(undefined ***)this = &PTR__ButtonEvent_00933888;
  *(undefined ***)this = &PTR__Event_009338f0;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


