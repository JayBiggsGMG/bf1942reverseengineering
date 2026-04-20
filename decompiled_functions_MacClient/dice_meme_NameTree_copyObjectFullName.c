/*
 * Program: Battlefield 1942
 * Function: dice::meme::NameTree::copyObjectFullName
 * Entry: 0052d014
 * Naming: semantic
 */


/* dice::meme::NameTree::copyObjectFullName(dice::meme::Object*, char*, int) */

undefined8 __thiscall
dice::meme::NameTree::copyObjectFullName(NameTree *this,Object *param_1,char *param_2,int param_3)

{
  undefined8 uVar1;
  
  if (param_2 == (char *)0x0) {
    uVar1 = 0;
  }
  else if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    *param_2 = '\0';
    if (param_1 == (Object *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = DirectoryLink::copyObjectFullName((DirectoryLink *)this,param_1,param_2,param_3);
    }
  }
  return uVar1;
}


