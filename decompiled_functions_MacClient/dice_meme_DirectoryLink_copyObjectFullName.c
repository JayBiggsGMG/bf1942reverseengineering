/*
 * Program: Battlefield 1942
 * Function: dice::meme::DirectoryLink::copyObjectFullName
 * Entry: 0052cd38
 * Naming: semantic
 */


/* dice::meme::DirectoryLink::copyObjectFullName(dice::meme::Object*, char*, int) */

undefined8 __thiscall
dice::meme::DirectoryLink::copyObjectFullName
          (DirectoryLink *this,Object *param_1,char *param_2,int param_3)

{
  int *piVar1;
  int iVar3;
  char cVar4;
  undefined8 uVar2;
  
  if (*(int *)(this + 8) != 0) {
    iVar3 = Memory::stringLength(param_2);
    if (*(char **)(this + 0xc) != (char *)0x0) {
      Memory::stringCopy(param_2 + iVar3,*(char **)(this + 0xc));
      Memory::stringConcatenate(param_2 + iVar3,"/");
    }
    cVar4 = (**(code **)(**(int **)(this + 8) + 0x54))(*(int **)(this + 8),param_1,param_2,param_3);
    if (cVar4 != '\0') {
      return 1;
    }
    param_2[iVar3] = '\0';
  }
  piVar1 = *(int **)(this + 4);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x54))(piVar1,param_1,param_2,param_3);
  }
  return uVar2;
}


