/*
 * Program: Battlefield 1942
 * Function: dice::meme::AnyKeyEvent::~AnyKeyEvent
 * Entry: 008c05bc
 * Naming: semantic
 */


/* dice::meme::AnyKeyEvent::~AnyKeyEvent() */

void __thiscall dice::meme::AnyKeyEvent::~AnyKeyEvent(AnyKeyEvent *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Event_009338f0;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


