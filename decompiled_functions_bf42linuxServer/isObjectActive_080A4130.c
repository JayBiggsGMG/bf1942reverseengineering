// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x080A4130


/* dice::bf::(anonymous namespace)::ConsoleClass693::isObjectActive() const */

bool __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass693::isObjectActive(ConsoleClass693 *this)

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

