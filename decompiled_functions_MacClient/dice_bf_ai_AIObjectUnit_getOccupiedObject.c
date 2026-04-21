/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectUnit::getOccupiedObject
 * Entry: 00662788
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00662828) */
/* dice::bf::ai::AIObjectUnit::getOccupiedObject() */

undefined4 __thiscall dice::bf::ai::AIObjectUnit::getOccupiedObject(AIObjectUnit *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = (**(code **)(**(int **)(this + 4) + 0x10))();
  iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
  if (iVar1 == 0x9493) {
    iVar1 = (**(code **)(**(int **)(this + 4) + 0x10))();
    piVar3 = *(int **)(iVar1 + 0x50);
    if (piVar3 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      while (piVar3 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c4c5);
        if (piVar2 != (int *)0x0) goto LAB_006628b8;
        piVar3 = (int *)piVar3[0x14];
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
        }
      }
      piVar2 = (int *)0x0;
LAB_006628b8:
      if (piVar2 == (int *)0x0) {
        uVar4 = 0;
      }
      else {
        iVar1 = (**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
        if (iVar1 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(iVar1 + 0x58);
        }
      }
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


