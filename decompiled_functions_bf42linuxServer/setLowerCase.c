// Original: setLowerCase
// Cleaned: setLowerCase
// Address: 0x0837B2C0


/* dice::ref2::setLowerCase(std::string&) */

void dice::ref2::setLowerCase(string *param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar3 = *(int *)param_1;
  if (*(int *)(iVar3 + -0xc) != 0) {
    do {
      if (-1 < *(int *)(iVar3 + -4)) {
        std::string::_M_leak_hard();
        iVar3 = *(int *)param_1;
      }
      puVar1 = (undefined1 *)(uVar4 + iVar3);
      if (-1 < *(int *)(iVar3 + -4)) {
        std::string::_M_leak_hard();
        iVar3 = *(int *)param_1;
      }
      pcVar2 = (char *)(uVar4 + iVar3);
      uVar4 = uVar4 + 1;
      iVar3 = tolower((int)*pcVar2);
      *puVar1 = (char)iVar3;
      iVar3 = *(int *)param_1;
    } while (uVar4 < *(uint *)(iVar3 + -0xc));
  }
  return;
}

