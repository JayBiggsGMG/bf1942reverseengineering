/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::getPlayerControlObjectId
 * Entry: 00661c18
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::getPlayerControlObjectId() */

undefined8 __thiscall dice::bf::ai::AIObjectShared::getPlayerControlObjectId(AIObjectShared *this)

{
  int *piVar2;
  undefined8 uVar1;
  
  piVar2 = (int *)(**(code **)(**(int **)(this + 0x34) + 8))(*(int **)(this + 0x34),&DAT_0000c4c5);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0x2c))();
  }
  return uVar1;
}


