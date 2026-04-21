/*
 * Program: Battlefield 1942
 * Function: dice::meme::Event::~Event
 * Entry: 008c0d44
 * Naming: semantic
 */


/* dice::meme::Event::~Event() */

void __thiscall dice::meme::Event::~Event(Event *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Event_009338f0;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


