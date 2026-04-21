// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082D3480


/* dice::ref2::world::(anonymous namespace)::ConsoleClass301::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass301::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

