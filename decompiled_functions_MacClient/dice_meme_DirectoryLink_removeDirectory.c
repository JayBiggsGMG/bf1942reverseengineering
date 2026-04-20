/*
 * Program: Battlefield 1942
 * Function: dice::meme::DirectoryLink::removeDirectory
 * Entry: 0052c840
 * Naming: semantic
 */


/* dice::meme::DirectoryLink::removeDirectory(dice::meme::System&, dice::meme::NameLink*) */

undefined8 __thiscall
dice::meme::DirectoryLink::removeDirectory(DirectoryLink *this,System *param_1,NameLink *param_2)

{
  NameLink *pNVar1;
  NameLink *pNVar2;
  NameLink *pNVar3;
  int iVar5;
  char cVar6;
  undefined8 uVar4;
  
  pNVar2 = *(NameLink **)(this + 8);
  pNVar3 = (NameLink *)0x0;
  while( true ) {
    pNVar1 = pNVar2;
    if ((pNVar1 == (NameLink *)0x0) || (pNVar1 == param_2)) {
      if (pNVar1 == (NameLink *)0x0) {
        uVar4 = 0;
      }
      else {
        if (pNVar3 == (NameLink *)0x0) {
          *(undefined4 *)(this + 8) = *(undefined4 *)(*(int *)(this + 8) + 4);
        }
        else {
          *(int *)(pNVar3 + 4) = *(int *)(pNVar1 + 4);
        }
        *(int *)(pNVar1 + 4) = 0;
        if (pNVar1 != (NameLink *)0x0) {
          (**(code **)(*(int *)pNVar1 + 4))(pNVar1);
        }
        uVar4 = 1;
      }
      return uVar4;
    }
    iVar5 = (**(code **)(*(int *)pNVar1 + 0x1c))(pNVar1);
    if ((iVar5 != 0) &&
       (cVar6 = (**(code **)(*(int *)pNVar1 + 0x38))(pNVar1,param_1,param_2), cVar6 != '\0')) break;
    pNVar2 = *(NameLink **)(pNVar1 + 4);
    pNVar3 = pNVar1;
  }
  return 1;
}


