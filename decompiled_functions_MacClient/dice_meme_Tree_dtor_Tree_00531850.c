/*
 * Program: Battlefield 1942
 * Function: dice::meme::Tree::~Tree
 * Entry: 00531850
 * Naming: semantic
 */


/* dice::meme::Tree::~Tree() */

void __thiscall dice::meme::Tree::~Tree(Tree *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Tree_00933790;
  Memory::stringDelete((char **)(this + 8));
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


