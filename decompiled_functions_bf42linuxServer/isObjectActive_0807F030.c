// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0807F030


/* dice::bf::(anonymous namespace)::ConsoleClass363::isObjectActive() const */

bool __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass363::isObjectActive(ConsoleClass363 *this)

{
  int iVar1;
  
  if (game == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*game + 8))(game,0x1d4c3);
  }
  return iVar1 != 0;
}

