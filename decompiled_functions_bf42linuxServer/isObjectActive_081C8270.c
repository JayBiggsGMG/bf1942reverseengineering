// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081C8270


/* dice::ref2::world::(anonymous namespace)::ConsoleClass104::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass104::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

