// Original: fixPathDelimiters
// Cleaned: fixPathDelimiters
// Address: 0x0837B6B0


/* dice::ref2::fixPathDelimiters(std::string&, char) */

void dice::ref2::fixPathDelimiters(string *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = *(int *)param_1;
  uVar1 = *(uint *)(iVar2 + -0xc);
  if (uVar1 == 0) {
    return;
  }
  do {
    if (-1 < *(int *)(iVar2 + -4)) {
      std::string::_M_leak_hard();
      iVar2 = *(int *)param_1;
    }
    if (*(char *)(uVar3 + iVar2) == '/') {
LAB_0837b708:
      if (-1 < *(int *)(*(int *)param_1 + -4)) {
        std::string::_M_leak_hard();
        iVar2 = *(int *)param_1;
      }
      *(char *)(uVar3 + iVar2) = param_2;
    }
    else {
      if (-1 < *(int *)(iVar2 + -4)) {
        std::string::_M_leak_hard();
        iVar2 = *(int *)param_1;
      }
      if (*(char *)(uVar3 + iVar2) == '\\') goto LAB_0837b708;
    }
    uVar3 = uVar3 + 1;
    if (uVar1 <= uVar3) {
      return;
    }
    iVar2 = *(int *)param_1;
  } while( true );
}

