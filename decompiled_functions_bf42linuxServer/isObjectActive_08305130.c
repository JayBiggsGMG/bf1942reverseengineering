// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08305130


/* dice::ref2::world::(anonymous namespace)::ConsoleClass561::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass561::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ActiveKitPartTemplate);
  return iVar1 != 0;
}

