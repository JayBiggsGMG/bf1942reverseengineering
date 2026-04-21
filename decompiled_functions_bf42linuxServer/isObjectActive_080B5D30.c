// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x080B5D30


/* dice::bf::(anonymous namespace)::ConsoleClass828::isObjectActive() const */

bool __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass828::isObjectActive(ConsoleClass828 *this)

{
  int iVar1;
  
  if (game == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*game + 8))(game,0x1d4c1);
  }
  return iVar1 != 0;
}

