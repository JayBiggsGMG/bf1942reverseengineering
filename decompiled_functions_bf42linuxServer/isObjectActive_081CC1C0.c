// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081CC1C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass121::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass121::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

