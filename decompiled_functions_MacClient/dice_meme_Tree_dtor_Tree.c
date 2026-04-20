/*
 * Program: Battlefield 1942
 * Function: dice::meme::Tree::~Tree
 * Entry: 00531800
 * Naming: semantic
 */


/* dice::meme::Tree::~Tree() */

void __thiscall dice::meme::Tree::~Tree(Tree *this)

{
  *(undefined ***)this = &PTR__Tree_00933790;
  Memory::stringDelete((char **)(this + 8));
  Object::~Object((Object *)this);
  return;
}


