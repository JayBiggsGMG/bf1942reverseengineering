/*
 * Program: Battlefield 1942
 * Function: dice::meme::DirectoryLink::save
 * Entry: 0052c3a0
 * Naming: semantic
 */


/* dice::meme::DirectoryLink::save(dice::meme::System&) */

undefined8 __thiscall dice::meme::DirectoryLink::save(DirectoryLink *this,System *param_1)

{
  int *piVar1;
  char cVar2;
  undefined8 uVar3;
  
  uVar3 = 1;
  if ((*(int **)(this + 8) != (int *)0x0) &&
     (cVar2 = (**(code **)(**(int **)(this + 8) + 0x24))(), cVar2 == '\0')) {
    uVar3 = 0;
  }
  piVar1 = *(int **)(this + 4);
  if ((piVar1 != (int *)0x0) &&
     (cVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_1), cVar2 == '\0')) {
    uVar3 = 0;
  }
  return uVar3;
}


