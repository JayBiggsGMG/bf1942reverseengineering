/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectMobile::getRotationalSpeed
 * Entry: 0065b3f0
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectMobile::getRotationalSpeed() */

void __thiscall dice::bf::ai::AIObjectMobile::getRotationalSpeed(AIObjectMobile *this)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x20))(piVar1,&DAT_0000c422,&DAT_0000c422);
  (**(code **)(*piVar1 + 0x3c))();
  return;
}


