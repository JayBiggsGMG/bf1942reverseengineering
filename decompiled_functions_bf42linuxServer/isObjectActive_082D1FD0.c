// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082D1FD0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass296::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass296::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

