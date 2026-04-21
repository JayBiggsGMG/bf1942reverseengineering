// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082C3E30


/* dice::ref2::world::(anonymous namespace)::ConsoleClass186::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass186::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_BFSoldierTemplate);
  return iVar1 != 0;
}

