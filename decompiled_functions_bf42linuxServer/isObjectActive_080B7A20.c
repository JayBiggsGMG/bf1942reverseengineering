// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x080B7A20


/* dice::bf::(anonymous namespace)::ConsoleClass837::isObjectActive() const */

bool __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass837::isObjectActive(ConsoleClass837 *this)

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

