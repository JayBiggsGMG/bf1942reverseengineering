/*
 * Program: Battlefield 1942
 * Function: dice::meme::DirectoryLink::findObjectDirectory
 * Entry: 0052cc0c
 * Naming: semantic
 */


/* dice::meme::DirectoryLink::findObjectDirectory(dice::meme::Object*) */

ulonglong __thiscall
dice::meme::DirectoryLink::findObjectDirectory(DirectoryLink *this,Object *param_1)

{
  int *piVar1;
  char cVar4;
  ulonglong uVar2;
  Object *pOVar3;
  
  piVar1 = *(int **)(this + 8);
  do {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    cVar4 = (**(code **)(*piVar1 + 0x18))(piVar1);
    if (cVar4 == '\0') {
      pOVar3 = (Object *)(**(code **)(*piVar1 + 0x10))(piVar1);
      if (pOVar3 == param_1) {
        return (longlong)(int)this;
      }
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x50))(piVar1,param_1);
      if ((uVar2 & 0xffffffff) != 0) {
        return uVar2;
      }
    }
    piVar1 = (int *)piVar1[1];
  } while( true );
}


