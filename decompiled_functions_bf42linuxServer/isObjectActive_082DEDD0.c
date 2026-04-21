// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082DEDD0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass351::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass351::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

