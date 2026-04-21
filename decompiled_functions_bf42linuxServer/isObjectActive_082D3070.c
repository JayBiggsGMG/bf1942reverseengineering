// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082D3070


/* dice::ref2::world::(anonymous namespace)::ConsoleClass300::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass300::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

