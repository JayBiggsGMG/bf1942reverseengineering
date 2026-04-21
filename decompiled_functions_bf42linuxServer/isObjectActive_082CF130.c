// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082CF130


/* dice::ref2::world::(anonymous namespace)::ConsoleClass284::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass284::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

