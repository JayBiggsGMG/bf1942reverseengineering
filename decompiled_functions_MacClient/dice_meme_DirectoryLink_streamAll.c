/*
 * Program: Battlefield 1942
 * Function: dice::meme::DirectoryLink::streamAll
 * Entry: 0052cf1c
 * Naming: semantic
 */


/* dice::meme::DirectoryLink::streamAll(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::DirectoryLink::streamAll(DirectoryLink *this,System *param_1,Stream *param_2)

{
  int *piVar1;
  char cVar3;
  undefined8 uVar2;
  
  if ((*(int **)(this + 8) == (int *)0x0) ||
     (cVar3 = (**(code **)(**(int **)(this + 8) + 0x5c))(), cVar3 != '\0')) {
    piVar1 = *(int **)(this + 4);
    if ((piVar1 == (int *)0x0) ||
       (cVar3 = (**(code **)(*piVar1 + 0x5c))(piVar1,param_1,param_2), cVar3 != '\0')) {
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


