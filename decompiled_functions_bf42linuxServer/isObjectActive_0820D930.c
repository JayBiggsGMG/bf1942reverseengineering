// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0820D930


/* dice::ref2::world::(anonymous namespace)::ConsoleClass207::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass207::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_LightTemplate);
  return iVar1 != 0;
}

