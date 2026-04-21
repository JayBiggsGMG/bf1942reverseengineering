/*
 * Program: Battlefield 1942
 * Function: dice::meme::DirectoryLink::~DirectoryLink
 * Entry: 008bfa58
 * Naming: semantic
 */


/* dice::meme::DirectoryLink::~DirectoryLink() */

void __thiscall dice::meme::DirectoryLink::~DirectoryLink(DirectoryLink *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__DirectoryLink_00933390;
  Memory::stringDelete((char **)(this + 0xc));
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 4))();
  }
  *(undefined ***)this = &PTR__NameLink_00971400;
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


