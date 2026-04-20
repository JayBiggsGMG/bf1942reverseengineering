/*
 * Program: Battlefield 1942
 * Function: dice::meme::DirectoryLink::removeObject
 * Entry: 0052c738
 * Naming: semantic
 */


/* dice::meme::DirectoryLink::removeObject(dice::meme::System&, dice::meme::Object*) */

undefined8 __thiscall
dice::meme::DirectoryLink::removeObject(DirectoryLink *this,System *param_1,Object *param_2)

{
  int *piVar1;
  int *piVar2;
  Object *pOVar4;
  int iVar5;
  char cVar6;
  undefined8 uVar3;
  int *piVar7;
  
  piVar2 = *(int **)(this + 8);
  piVar7 = (int *)0x0;
  while( true ) {
    piVar1 = piVar2;
    if ((piVar1 == (int *)0x0) ||
       (pOVar4 = (Object *)(**(code **)(*piVar1 + 0x10))(piVar1), pOVar4 == param_2)) {
      if (piVar1 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        if (piVar7 == (int *)0x0) {
          *(undefined4 *)(this + 8) = *(undefined4 *)(*(int *)(this + 8) + 4);
        }
        else {
          piVar7[1] = piVar1[1];
        }
        piVar1[1] = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        uVar3 = 1;
      }
      return uVar3;
    }
    iVar5 = (**(code **)(*piVar1 + 0x1c))(piVar1);
    if ((iVar5 != 0) &&
       (cVar6 = (**(code **)(*piVar1 + 0x34))(piVar1,param_1,param_2), cVar6 != '\0')) break;
    piVar2 = (int *)piVar1[1];
    piVar7 = piVar1;
  }
  return 1;
}


