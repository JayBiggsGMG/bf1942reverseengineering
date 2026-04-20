// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082CB3A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass248::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass248::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ItemTemplate);
  return iVar1 != 0;
}

