// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081C7E30


/* dice::ref2::world::(anonymous namespace)::ConsoleClass101::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass101::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

