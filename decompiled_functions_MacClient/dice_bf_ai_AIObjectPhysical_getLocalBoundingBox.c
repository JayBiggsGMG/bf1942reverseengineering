/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPhysical::getLocalBoundingBox
 * Entry: 0065c588
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPhysical::getLocalBoundingBox() const */

void __thiscall dice::bf::ai::AIObjectPhysical::getLocalBoundingBox(AIObjectPhysical *this)

{
  undefined8 uVar1;
  int *piVar2;
  
  piVar2 = IAIEnvironment::instance;
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x10))();
  piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))(piVar2,uVar1);
  (**(code **)(*piVar2 + 0x1c))();
  return;
}


