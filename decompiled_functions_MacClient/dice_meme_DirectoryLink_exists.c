/*
 * Program: Battlefield 1942
 * Function: dice::meme::DirectoryLink::exists
 * Entry: 0052c30c
 * Naming: semantic
 */


/* dice::meme::DirectoryLink::exists(dice::meme::Object*) */

undefined8 __thiscall dice::meme::DirectoryLink::exists(DirectoryLink *this,Object *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  char cVar3;
  
  if (param_1 == (Object *)0x0) {
    uVar2 = 0;
  }
  else if ((*(int **)(this + 8) == (int *)0x0) ||
          (cVar3 = (**(code **)(**(int **)(this + 8) + 0x28))(), cVar3 == '\0')) {
    piVar1 = *(int **)(this + 4);
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_1);
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


