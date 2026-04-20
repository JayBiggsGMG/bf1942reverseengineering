// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082CA740


/* dice::ref2::world::(anonymous namespace)::ConsoleClass245::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass245::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ItemTemplate);
  return iVar1 != 0;
}

