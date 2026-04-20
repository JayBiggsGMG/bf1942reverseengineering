/*
 * Program: Battlefield 1942
 * Function: dice::meme::DirectoryLink::setText
 * Entry: 0052c2b4
 * Naming: semantic
 */


/* dice::meme::DirectoryLink::setText(char const*) */

bool __thiscall dice::meme::DirectoryLink::setText(DirectoryLink *this,char *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (char *)0x0) {
    Memory::stringDelete((char **)(this + 0xc));
    uVar1 = Memory::stringDuplicate(param_1);
    *(undefined4 *)(this + 0xc) = uVar1;
  }
  return param_1 != (char *)0x0;
}


