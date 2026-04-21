/*
 * Program: Battlefield 1942
 * Function: dice::meme::DirectoryLink::findObjectLinkHierarchical
 * Entry: 0052cb78
 * Naming: semantic
 */


/* dice::meme::DirectoryLink::findObjectLinkHierarchical(dice::meme::System&, dice::meme::Object*)
    */

ulonglong __thiscall
dice::meme::DirectoryLink::findObjectLinkHierarchical
          (DirectoryLink *this,System *param_1,Object *param_2)

{
  int *piVar1;
  ulonglong uVar2;
  
  if ((*(int **)(this + 8) == (int *)0x0) ||
     (uVar2 = (**(code **)(**(int **)(this + 8) + 0x48))(), (uVar2 & 0xffffffff) == 0)) {
    piVar1 = *(int **)(this + 4);
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,param_1,param_2);
    }
  }
  return uVar2;
}


