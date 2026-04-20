// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082CC030


/* dice::ref2::world::(anonymous namespace)::ConsoleClass254::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass254::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_HandFireArmsTemplate);
  return iVar1 != 0;
}

