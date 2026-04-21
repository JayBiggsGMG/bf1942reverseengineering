// Original: getActiveObjectAIObjectComponent
// Cleaned: getActiveObjectAIObjectComponent
// Address: 0x084A8B70


/* dice::bf::ai::(anonymous namespace)::getActiveObjectAIObjectComponent() */

undefined4 dice::bf::ai::(anonymous_namespace)::getActiveObjectAIObjectComponent(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*ref2::world::objectManager + 0x58))(ref2::world::objectManager);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,0x986f71,0x986f71,piVar1);
  }
  return uVar2;
}

