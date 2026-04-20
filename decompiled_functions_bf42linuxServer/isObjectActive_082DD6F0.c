// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082DD6F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass345::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass345::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

