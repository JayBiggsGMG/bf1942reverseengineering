// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082CD330


/* dice::ref2::world::(anonymous namespace)::ConsoleClass258::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass258::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_HandFireArmsTemplate);
  return iVar1 != 0;
}

