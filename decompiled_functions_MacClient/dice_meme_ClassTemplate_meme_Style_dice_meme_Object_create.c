/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Style,dice::meme::Object>::create
 * Entry: 008bee4c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Style, dice::meme::Object>::create() */

Style * dice::meme::ClassTemplate<dice::meme::Style,dice::meme::Object>::create(void)

{
  Style *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (Style *)0x0) {
    Style::Style(this,(char *)0x0,0);
  }
  return this;
}


