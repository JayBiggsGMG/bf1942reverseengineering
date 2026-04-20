/*
 * Program: Battlefield 1942
 * Function: dice::meme::TypeEvent::~TypeEvent
 * Entry: 008c0f8c
 * Naming: semantic
 */


/* dice::meme::TypeEvent::~TypeEvent() */

void __thiscall dice::meme::TypeEvent::~TypeEvent(TypeEvent *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Event_009338f0;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


