/*
 * Program: Battlefield 1942
 * Function: dice::meme::ButtonEvent::~ButtonEvent
 * Entry: 008c08d8
 * Naming: semantic
 */


/* dice::meme::ButtonEvent::~ButtonEvent() */

void __thiscall dice::meme::ButtonEvent::~ButtonEvent(ButtonEvent *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8c08f0;
  *(undefined ***)this = &PTR__ButtonEvent_00933888;
  *(undefined ***)this = &PTR__Event_009338f0;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


