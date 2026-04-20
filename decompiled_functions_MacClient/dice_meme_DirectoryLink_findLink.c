/*
 * Program: Battlefield 1942
 * Function: dice::meme::DirectoryLink::findLink
 * Entry: 0052ccc4
 * Naming: semantic
 */


/* dice::meme::DirectoryLink::findLink(char const*) */

int * __thiscall dice::meme::DirectoryLink::findLink(DirectoryLink *this,char *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  piVar1 = *(int **)(this + 8);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    pcVar2 = (char *)(**(code **)(*piVar1 + 8))(piVar1);
    iVar3 = Memory::stringCompare(pcVar2,param_1);
    if (iVar3 == 0) break;
    piVar1 = (int *)piVar1[1];
  }
  return piVar1;
}


