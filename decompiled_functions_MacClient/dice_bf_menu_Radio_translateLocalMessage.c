/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Radio::translateLocalMessage
 * Entry: 0043d050
 * Naming: semantic
 */


/* dice::bf::menu::Radio::translateLocalMessage() */

void __thiscall dice::bf::menu::Radio::translateLocalMessage(Radio *this)

{
  int *piVar2;
  int *piVar3;
  longlong lVar1;
  int iVar4;
  
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
  if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x89) != '\0')) {
    piVar3 = (int *)(**(code **)(*piVar2 + 0x3c))(piVar2);
    piVar2 = (int *)piVar2[0x1e];
    if (*(int *)(this + 0xc) == 0x2f) {
      if (piVar3 != piVar2) {
        *(undefined4 *)(this + 0xc) = 0x33;
      }
    }
    else if (*(int *)(this + 0xc) == 0x29) {
      lVar1 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c4c5);
      if (lVar1 != 0) {
        if (((piVar3 != piVar2) &&
            (piVar2 = (int *)(**(code **)(*(int *)piVar3[0x13] + 8))
                                       ((int *)piVar3[0x13],&DAT_0000c4c4), piVar2 != (int *)0x0))
           && (iVar4 = (**(code **)(*piVar2 + 0x78))(piVar2), iVar4 == 2)) {
          *(undefined4 *)(this + 0xc) = 0x34;
        }
      }
    }
    else if (*(int *)(this + 0xc) == 0x2a) {
      lVar1 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c4c5);
      if (lVar1 != 0) {
        if (((piVar3 != piVar2) &&
            (piVar2 = (int *)(**(code **)(*(int *)piVar3[0x13] + 8))
                                       ((int *)piVar3[0x13],&DAT_0000c4c4), piVar2 != (int *)0x0))
           && (iVar4 = (**(code **)(*piVar2 + 0x78))(piVar2), iVar4 == 1)) {
          *(undefined4 *)(this + 0xc) = 0x35;
        }
      }
    }
    else if ((*(int *)(this + 0xc) == 0x28) && (piVar3 != piVar2)) {
      *(undefined4 *)(this + 0xc) = 0x36;
    }
  }
  return;
}


