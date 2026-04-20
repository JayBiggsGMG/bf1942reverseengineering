// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08309DC0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass584::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass584::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SupplyDepotTemplate);
  return iVar1 != 0;
}

