// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x080A3100


/* dice::bf::(anonymous namespace)::ConsoleClass677::isObjectActive() const */

bool __regparm3 dice::bf::(anonymous_namespace)::ConsoleClass677::isObjectActive(void)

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

