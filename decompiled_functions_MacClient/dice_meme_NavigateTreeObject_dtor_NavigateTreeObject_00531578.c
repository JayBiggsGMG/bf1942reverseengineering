/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateTreeObject::~NavigateTreeObject
 * Entry: 00531578
 * Naming: semantic
 */


/* dice::meme::NavigateTreeObject::~NavigateTreeObject() */

void __thiscall dice::meme::NavigateTreeObject::~NavigateTreeObject(NavigateTreeObject *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__NavigateTreeObject_00933698;
  TreeObject::~TreeObject((TreeObject *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


