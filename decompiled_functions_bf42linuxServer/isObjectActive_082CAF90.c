// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082CAF90


/* dice::ref2::world::(anonymous namespace)::ConsoleClass247::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass247::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ItemTemplate);
  return iVar1 != 0;
}

