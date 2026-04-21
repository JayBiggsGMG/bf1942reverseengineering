// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081D8C90


/* dice::ref2::world::(anonymous namespace)::ConsoleClass224::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass224::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_CameraTemplate);
  return iVar1 != 0;
}

