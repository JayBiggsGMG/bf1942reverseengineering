// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08306AA0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass570::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass570::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_KitTemplate);
  return iVar1 != 0;
}

