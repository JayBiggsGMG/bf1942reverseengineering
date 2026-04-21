// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082BEB30


/* dice::ref2::world::(anonymous namespace)::ConsoleClass150::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass150::isObjectActive(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(*objectManager + 0x58))(objectManager);
  if ((iVar2 != 0) && (piVar1 = *(int **)(iVar2 + 0x4c), piVar1 != (int *)0x0)) {
    iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1);
    if (iVar3 == CID_BFSoldierTemplate) goto LAB_082beb6a;
  }
  iVar2 = 0;
LAB_082beb6a:
  return iVar2 != 0;
}

