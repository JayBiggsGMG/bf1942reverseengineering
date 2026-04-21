// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08097670


/* dice::bf::(anonymous namespace)::ConsoleClass592::isObjectActive() const */

bool __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass592::isObjectActive(ConsoleClass592 *this)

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

