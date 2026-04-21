/*
 * Program: Battlefield 1942
 * Function: dice::meme::DirectoryLink::DirectoryLink
 * Entry: 0052c25c
 * Naming: semantic
 */


/* dice::meme::DirectoryLink::DirectoryLink(char const*) */

void __thiscall dice::meme::DirectoryLink::DirectoryLink(DirectoryLink *this,char *param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__DirectoryLink_00933390;
  *(undefined4 *)(this + 8) = 0;
  uVar1 = Memory::stringDuplicate(param_1);
  *(undefined4 *)(this + 0xc) = uVar1;
  return;
}


