// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08309740


/* dice::ref2::world::(anonymous namespace)::ConsoleClass583::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass583::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SupplyDepotTemplate);
  return iVar1 != 0;
}

