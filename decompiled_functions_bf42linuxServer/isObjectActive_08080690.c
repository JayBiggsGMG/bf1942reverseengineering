// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08080690


/* dice::bf::(anonymous namespace)::ConsoleClass383::isObjectActive() const */

bool __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass383::isObjectActive(ConsoleClass383 *this)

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

