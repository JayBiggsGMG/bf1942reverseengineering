// Original: fixPath
// Cleaned: fixPath
// Address: 0x0837B640


/* dice::ref2::fixPath(std::string&, char) */

void dice::ref2::fixPath(string *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(*(int *)param_1 + -0xc) != 0) {
    fixPathDelimiters(param_1,param_2);
    iVar2 = *(int *)param_1;
    iVar1 = *(int *)(iVar2 + -0xc);
    if (-1 < *(int *)(iVar2 + -4)) {
      std::string::_M_leak_hard();
      iVar2 = *(int *)param_1;
    }
    if (*(char *)(iVar1 + -1 + iVar2) != param_2) {
      std::string::append((uint)param_1,'\x01');
    }
  }
  return;
}

