/*
 * Program: Battlefield 1942
 * Function: dice::meme::DirectoryLink::clearAll
 * Entry: 0052c94c
 * Naming: semantic
 */


/* dice::meme::DirectoryLink::clearAll(dice::meme::System&) */

undefined8 __thiscall dice::meme::DirectoryLink::clearAll(DirectoryLink *this,System *param_1)

{
  int *piVar1;
  char cVar3;
  undefined8 uVar2;
  
  if ((*(int **)(this + 8) == (int *)0x0) ||
     (cVar3 = (**(code **)(**(int **)(this + 8) + 0x3c))(), cVar3 != '\0')) {
    piVar1 = *(int **)(this + 4);
    if ((piVar1 == (int *)0x0) ||
       (cVar3 = (**(code **)(*piVar1 + 0x3c))(piVar1,param_1), cVar3 != '\0')) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


