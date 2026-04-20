// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0830A370


/* dice::ref2::world::(anonymous namespace)::ConsoleClass585::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass585::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SupplyDepotTemplate);
  return iVar1 != 0;
}

