// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x080ACA40


/* dice::bf::(anonymous namespace)::ConsoleClass768::isObjectActive() const */

bool __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass768::isObjectActive(ConsoleClass768 *this)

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

