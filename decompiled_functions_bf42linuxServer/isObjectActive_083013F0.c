// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x083013F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass545::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass545::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ActiveKitPartTemplate);
  return iVar1 != 0;
}

