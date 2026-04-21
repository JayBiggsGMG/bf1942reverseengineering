// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082E0970


/* dice::ref2::world::(anonymous namespace)::ConsoleClass358::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass358::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

