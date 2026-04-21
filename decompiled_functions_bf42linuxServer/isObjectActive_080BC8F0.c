// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x080BC8F0


/* dice::bf::(anonymous namespace)::ConsoleClass983::isObjectActive() const */

bool dice::bf::(anonymous_namespace)::ConsoleClass983::isObjectActive(void)

{
  int iVar1;
  
  if (ref2::world::playerManager == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*ref2::world::playerManager + 0x50))(ref2::world::playerManager);
  }
  return iVar1 != 0;
}

