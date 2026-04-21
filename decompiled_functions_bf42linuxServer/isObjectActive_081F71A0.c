// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081F71A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass65::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass65::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_EmitterTemplate);
  return iVar1 != 0;
}

