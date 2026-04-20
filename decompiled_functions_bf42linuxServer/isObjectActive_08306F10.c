// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08306F10


/* dice::ref2::world::(anonymous namespace)::ConsoleClass571::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass571::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_KitTemplate);
  return iVar1 != 0;
}

