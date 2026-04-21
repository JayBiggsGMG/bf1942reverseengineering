/*
 * Program: Battlefield 1942
 * Function: dice::meme::DirectoryLink::setChildLink
 * Entry: 008bfb10
 * Naming: semantic
 */


/* dice::meme::DirectoryLink::setChildLink(dice::meme::NameLink*) */

void __thiscall dice::meme::DirectoryLink::setChildLink(DirectoryLink *this,NameLink *param_1)

{
  *(NameLink **)(this + 8) = param_1;
  return;
}


