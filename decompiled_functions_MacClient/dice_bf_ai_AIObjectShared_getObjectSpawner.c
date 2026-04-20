/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::getObjectSpawner
 * Entry: 00661a3c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00661b54) */
/* dice::bf::ai::AIObjectShared::getObjectSpawner() const */

undefined4 __thiscall dice::bf::ai::AIObjectShared::getObjectSpawner(AIObjectShared *this)

{
  undefined8 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar2 = *(int **)(this + 0x34);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
  }
  while (piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
    if (piVar3 != (int *)0x0) goto LAB_00661b00;
    piVar2 = (int *)piVar2[0x14];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
  }
  piVar3 = (int *)0x0;
LAB_00661b00:
  if (piVar3 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar3 + 0x88))();
    piVar2 = (int *)(**(code **)(*ref2::world::objectManager + 0xb4))
                              (ref2::world::objectManager,uVar1);
    if (piVar2 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      while (piVar2 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
        if (piVar3 != (int *)0x0) goto LAB_00661bd4;
        piVar2 = (int *)piVar2[0x14];
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
        }
      }
      piVar3 = (int *)0x0;
LAB_00661bd4:
      if (piVar3 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
        uVar5 = *(undefined4 *)(iVar4 + 0x58);
      }
    }
  }
  return uVar5;
}


