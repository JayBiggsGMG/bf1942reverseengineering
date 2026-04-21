// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081771F0


/* dice::bf::(anonymous namespace)::ConsoleClass43::isObjectActive() const */

bool dice::bf::(anonymous_namespace)::ConsoleClass43::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = ref2::world::getActiveTemplate(ref2::world::CID_BFSpawnPointTemplate);
  return iVar1 != 0;
}

