// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082CC8E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass256::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass256::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_HandFireArmsTemplate);
  return iVar1 != 0;
}

