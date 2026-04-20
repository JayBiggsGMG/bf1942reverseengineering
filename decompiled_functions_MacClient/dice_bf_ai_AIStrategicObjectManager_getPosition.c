/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::getPosition
 * Entry: 00620e0c
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::getPosition() const */

void dice::bf::ai::AIStrategicObjectManager::getPosition(void)

{
  int *piVar1;
  undefined8 *in_r3;
  undefined8 *puVar2;
  int in_r4;
  
  piVar1 = *(int **)(*(int *)(in_r4 + 0x38) + 0x18);
  puVar2 = (undefined8 *)(**(code **)(*piVar1 + 0xc))(piVar1,1);
  *in_r3 = *puVar2;
  return;
}


