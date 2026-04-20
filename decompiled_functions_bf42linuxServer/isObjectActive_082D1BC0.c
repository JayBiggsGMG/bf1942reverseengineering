// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082D1BC0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass295::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass295::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

