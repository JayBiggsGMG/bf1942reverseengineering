// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082D44C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass305::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass305::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

