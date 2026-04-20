// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082D5EA0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass311::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass311::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

