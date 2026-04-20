// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0807E330


/* dice::bf::(anonymous namespace)::ConsoleClass359::isObjectActive() const */

bool __regparm3 dice::bf::(anonymous_namespace)::ConsoleClass359::isObjectActive(void)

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

