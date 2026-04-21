/*
 * Program: Battlefield 1942
 * Function: dice::meme::Style::~Style
 * Entry: 0052490c
 * Naming: semantic
 */


/* dice::meme::Style::~Style() */

void __thiscall dice::meme::Style::~Style(Style *this)

{
  *(undefined ***)this = &PTR__Style_00932ab8;
  Memory::stringDelete((char **)(this + 8));
  Object::~Object((Object *)this);
  return;
}


