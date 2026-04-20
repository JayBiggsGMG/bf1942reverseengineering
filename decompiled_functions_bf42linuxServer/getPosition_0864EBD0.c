// Original: getPosition
// Cleaned: getPosition
// Address: 0x0864EBD0


/* dice::bf::ai::AIStrategicObjectManager::getPosition() const */

undefined4 * dice::bf::ai::AIStrategicObjectManager::getPosition(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  piVar1 = *(int **)(*(int *)(in_stack_00000008 + 0x38) + 0x14);
  puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0xc))(piVar1,1);
  uVar2 = puVar3[1];
  *in_stack_00000004 = *puVar3;
  in_stack_00000004[1] = uVar2;
  return in_stack_00000004;
}

