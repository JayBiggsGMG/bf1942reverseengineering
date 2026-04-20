// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x080AE850


/* dice::bf::(anonymous namespace)::ConsoleClass781::isObjectActive() const */

bool __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass781::isObjectActive(ConsoleClass781 *this)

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

