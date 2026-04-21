/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::isSelectingCamera
 * Entry: 004194cc
 * Naming: semantic
 */


/* dice::bf::BfMenu::isSelectingCamera() */

undefined8 __thiscall dice::bf::BfMenu::isSelectingCamera(BfMenu *this)

{
  int *piVar1;
  int *piVar2;
  char cVar5;
  int iVar3;
  int iVar4;
  BfMenu *pBStack00000018;
  int local_6c;
  
  pBStack00000018 = this;
  piVar1 = (int *)getLocalPlayer();
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar1 + 0x3c))(piVar1);
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
    if ((piVar2 != (int *)0x0) && (cVar5 = (**(code **)(*piVar2 + 0x68))(), cVar5 != '\0')) {
      iVar3 = (**(code **)(*game + 0x90))();
      for (local_6c = *(int *)(iVar3 + 8); local_6c != iVar3 + 4; local_6c = *(int *)(local_6c + 4))
      {
        iVar4 = (**(code **)(*ref2::world::playerManager + 0x18))
                          (ref2::world::playerManager,
                           *(undefined4 *)(*(int *)(local_6c + 8) + 0x110));
        if (((iVar4 != 0) && (piVar1 != (int *)0x0)) && (*(int *)(iVar4 + 0x8c) == piVar1[0x23])) {
          return 1;
        }
      }
    }
  }
  return 0;
}


