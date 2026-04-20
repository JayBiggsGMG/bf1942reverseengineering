// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081D9CD0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass228::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass228::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_CameraTemplate);
  return iVar1 != 0;
}

