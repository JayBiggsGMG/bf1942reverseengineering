// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082DE1A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass348::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass348::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

