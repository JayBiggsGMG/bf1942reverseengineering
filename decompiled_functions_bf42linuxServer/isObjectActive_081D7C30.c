// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081D7C30


/* dice::ref2::world::(anonymous namespace)::ConsoleClass219::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass219::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_CameraTemplate);
  return iVar1 != 0;
}

