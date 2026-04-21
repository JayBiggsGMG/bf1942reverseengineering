// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08300340


/* dice::ref2::world::(anonymous namespace)::ConsoleClass537::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass537::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_KitPartTemplate);
  return iVar1 != 0;
}

