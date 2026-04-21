/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedButtonEvent::~ExtendedButtonEvent
 * Entry: 008c07e4
 * Naming: semantic
 */


/* dice::meme::ExtendedButtonEvent::~ExtendedButtonEvent() */

void __thiscall dice::meme::ExtendedButtonEvent::~ExtendedButtonEvent(ExtendedButtonEvent *this)

{
  *(undefined ***)this = &PTR__ButtonEvent_00933888;
  *(undefined ***)this = &PTR__Event_009338f0;
  Object::~Object((Object *)this);
  return;
}


