/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Tree,dice::meme::Object>::create
 * Entry: 008c03f8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Tree, dice::meme::Object>::create() */

Tree * dice::meme::ClassTemplate<dice::meme::Tree,dice::meme::Object>::create(void)

{
  Tree *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (Tree *)0x0) {
    Tree::Tree(this);
  }
  return this;
}


