// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x080AEBC0


/* dice::bf::(anonymous namespace)::ConsoleClass782::isObjectActive() const */

bool __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass782::isObjectActive(ConsoleClass782 *this)

{
  int iVar1;
  
  if (game == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*game + 8))(game,120000);
  }
  return iVar1 != 0;
}

