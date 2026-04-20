// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x083040F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass557::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass557::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ActiveKitPartTemplate);
  return iVar1 != 0;
}

