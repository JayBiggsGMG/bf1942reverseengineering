/*
 * Program: Battlefield 1942
 * Function: dice::meme::Style::~Style
 * Entry: 0052495c
 * Naming: semantic
 */


/* dice::meme::Style::~Style() */

void __thiscall dice::meme::Style::~Style(Style *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Style_00932ab8;
  Memory::stringDelete((char **)(this + 8));
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


