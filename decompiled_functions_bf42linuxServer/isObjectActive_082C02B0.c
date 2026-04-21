// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082C02B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass164::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass164::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_BFSoldierTemplate);
  return iVar1 != 0;
}

