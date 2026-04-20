// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082DB990


/* dice::ref2::world::(anonymous namespace)::ConsoleClass332::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass332::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

