/*
 * Program: Battlefield 1942
 * Function: dice::meme::NameTree::deleteAll
 * Entry: 0052cfc0
 * Naming: semantic
 */


/* dice::meme::NameTree::deleteAll(dice::meme::System&) */

undefined8 __thiscall dice::meme::NameTree::deleteAll(NameTree *this,System *param_1)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = DirectoryLink::clearAll((DirectoryLink *)this,param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = DirectoryLink::deleteAll((DirectoryLink *)this,param_1);
  }
  return uVar1;
}


