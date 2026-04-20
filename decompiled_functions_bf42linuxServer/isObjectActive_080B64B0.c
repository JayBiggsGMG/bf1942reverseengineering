// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x080B64B0


/* dice::bf::(anonymous namespace)::ConsoleClass831::isObjectActive() const */

bool __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass831::isObjectActive(ConsoleClass831 *this)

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

