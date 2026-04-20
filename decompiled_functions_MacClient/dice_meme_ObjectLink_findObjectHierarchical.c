/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectLink::findObjectHierarchical
 * Entry: 0052bf94
 * Naming: semantic
 */


/* dice::meme::ObjectLink::findObjectHierarchical(dice::meme::System&, char const*) */

ulonglong __thiscall
dice::meme::ObjectLink::findObjectHierarchical(ObjectLink *this,System *param_1,char *param_2)

{
  int *piVar1;
  ulonglong uVar2;
  int iVar3;
  char *pcVar4;
  
  if (param_2 == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar3 = NameLink::pathSeparator(param_2);
    if (iVar3 == 0) {
      pcVar4 = (char *)(**(code **)(**(int **)(this + 8) + 0x1c))();
      iVar3 = Memory::stringCompare(pcVar4,param_2);
      if (iVar3 == 0) {
        uVar2 = (ulonglong)*(uint *)(this + 8);
      }
      else if (iVar3 < 1) {
        piVar1 = *(int **)(this + 4);
        if (piVar1 == (int *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_1,param_2);
        }
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


