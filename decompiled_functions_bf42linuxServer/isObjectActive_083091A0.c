// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x083091A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass582::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass582::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SupplyDepotTemplate);
  return iVar1 != 0;
}

