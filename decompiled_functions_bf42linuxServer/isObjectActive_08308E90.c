// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08308E90


/* dice::ref2::world::(anonymous namespace)::ConsoleClass581::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass581::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SupplyDepotTemplate);
  return iVar1 != 0;
}

