// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082DB170


/* dice::ref2::world::(anonymous namespace)::ConsoleClass330::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass330::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

