// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082D6940


/* dice::ref2::world::(anonymous namespace)::ConsoleClass313::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass313::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

