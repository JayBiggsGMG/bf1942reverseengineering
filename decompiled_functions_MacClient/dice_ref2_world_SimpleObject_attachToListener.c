/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObject::attachToListener
 * Entry: 001950d8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00195158) */
/* dice::ref2::world::SimpleObject::attachToListener() */

undefined8 __thiscall dice::ref2::world::SimpleObject::attachToListener(SimpleObject *this)

{
  char cVar5;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  cVar5 = SimpleSoundTemplate::getAttachToListener
                    ((SimpleSoundTemplate *)(*(int *)(this + 0x4c) + 0x38));
  if (((cVar5 != '\0') &&
      (piVar1 = (int *)(**(code **)(*playerManager + 0x20))(), piVar1 != (int *)0x0)) &&
     (piVar2 = (int *)(**(code **)(*piVar1 + 0x3c))(), piVar2 != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    while (piVar2 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
      if (iVar4 != 0) goto LAB_001951ec;
      piVar2 = (int *)piVar2[0x14];
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
    }
    iVar4 = 0;
LAB_001951ec:
    if (this == (SimpleObject *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
    }
    while (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
      if (iVar3 != 0) goto LAB_00195278;
      piVar2 = (int *)piVar2[0x14];
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
    }
    iVar3 = 0;
LAB_00195278:
    if (((iVar4 == iVar3) &&
        (piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(piVar1), piVar1 != (int *)0x0)) &&
       ((iVar4 = (**(code **)(*piVar1 + 0x14))(), iVar4 == 3 ||
        (iVar4 = (**(code **)(*piVar1 + 0x14))(piVar1), iVar4 == 0)))) {
      return 1;
    }
  }
  return 0;
}


