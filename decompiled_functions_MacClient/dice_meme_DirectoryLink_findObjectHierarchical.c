/*
 * Program: Battlefield 1942
 * Function: dice::meme::DirectoryLink::findObjectHierarchical
 * Entry: 0052ca74
 * Naming: semantic
 */


/* dice::meme::DirectoryLink::findObjectHierarchical(dice::meme::System&, char const*) */

ulonglong __thiscall
dice::meme::DirectoryLink::findObjectHierarchical(DirectoryLink *this,System *param_1,char *param_2)

{
  int *piVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  char acStack_a0 [160];
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (*(int **)(this + 8) == (int *)0x0) goto LAB_0052cb38;
  if (*(int *)(this + 0xc) == 0) {
    uVar2 = (**(code **)(**(int **)(this + 8) + 0x44))();
  }
  else {
    iVar3 = NameLink::pathSeparator(param_2);
    if (iVar3 == 0) goto LAB_0052cb38;
    Memory::memoryCopy(acStack_a0,param_2,iVar3 - (int)param_2);
    acStack_a0[iVar3 - (int)param_2] = '\0';
    iVar4 = Memory::stringCompare(acStack_a0,*(char **)(this + 0xc));
    if (iVar4 != 0) goto LAB_0052cb38;
    uVar2 = (**(code **)(**(int **)(this + 8) + 0x44))(*(int **)(this + 8),param_1,iVar3 + 1);
  }
  if ((uVar2 & 0xffffffff) != 0) {
    return uVar2;
  }
LAB_0052cb38:
  piVar1 = *(int **)(this + 4);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_1,param_2);
  }
  return uVar2;
}


