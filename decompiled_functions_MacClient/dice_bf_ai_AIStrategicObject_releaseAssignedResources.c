/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::releaseAssignedResources
 * Entry: 0061ed18
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::releaseAssignedResources(int) */

void __thiscall
dice::bf::ai::AIStrategicObject::releaseAssignedResources(AIStrategicObject *this,int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*IAIMain::instance + 0x30))();
  (**(code **)(*piVar1 + 0x44))(piVar1,*(undefined4 *)(this + 0xec),param_1);
  return;
}


