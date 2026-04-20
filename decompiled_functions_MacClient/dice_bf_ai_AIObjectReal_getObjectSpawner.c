/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::getObjectSpawner
 * Entry: 0065f4a0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0065f5b8) */
/* dice::bf::ai::AIObjectReal::getObjectSpawner() const */

undefined4 __thiscall dice::bf::ai::AIObjectReal::getObjectSpawner(AIObjectReal *this)

{
  undefined8 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar2 = *(int **)(this + 0x3c);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
  }
  while (piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
    if (piVar3 != (int *)0x0) goto LAB_0065f564;
    piVar2 = (int *)piVar2[0x14];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
  }
  piVar3 = (int *)0x0;
LAB_0065f564:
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
        if (piVar3 != (int *)0x0) goto LAB_0065f638;
        piVar2 = (int *)piVar2[0x14];
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
        }
      }
      piVar3 = (int *)0x0;
LAB_0065f638:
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


