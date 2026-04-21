/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getObjectsWithinRadius
 * Entry: 00671d3c
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getObjectsWithinRadius(std::vector<unsigned int,
   std::allocator<unsigned int> >&, float, dice::bf::ai::Bot const&, __bool8,
   dice::bf::ai::IAIInformationGridPredicate*) const */

void dice::bf::ai::BFEnvironment::getObjectsWithinRadius
               (undefined8 param_1_00,int *param_1,undefined8 param_3,undefined8 param_4,
               int *param_5)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  int *piVar4;
  
  uVar2 = (**(code **)(*param_5 + 0xd0))(param_5);
  if (((uVar2 & 0xffff) == 0) ||
     (puVar1 = (undefined4 *)(*informationManager + (int)(((uVar2 & 0xffff) - 1 & 0xffffffff) << 3))
     , (uVar2 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)*puVar1;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*param_5 + 0xd8))(param_5);
    uVar3 = (**(code **)(*piVar4 + 0x1c))(piVar4);
    (**(code **)(*param_1 + 0x48))(param_1_00,param_1,param_3,uVar3);
  }
  return;
}


