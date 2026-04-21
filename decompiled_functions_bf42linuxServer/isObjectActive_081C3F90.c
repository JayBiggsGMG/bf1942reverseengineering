// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081C3F90


/* dice::ref2::world::(anonymous namespace)::ConsoleClass84::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass84::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

