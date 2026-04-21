// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082D9D10


/* dice::ref2::world::(anonymous namespace)::ConsoleClass325::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass325::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

