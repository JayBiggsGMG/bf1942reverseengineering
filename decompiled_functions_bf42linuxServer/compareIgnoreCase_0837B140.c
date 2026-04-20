// Original: compareIgnoreCase
// Cleaned: compareIgnoreCase
// Address: 0x0837B140


/* dice::ref2::compareIgnoreCase(std::string const&, std::string const&, int) */

int dice::ref2::compareIgnoreCase(string *param_1,string *param_2,int param_3)

{
  char *__s2;
  int iVar1;
  
  if (param_3 != 0) {
    *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
         std::string::_Rep::_S_terminal;
    __s2 = *(char **)param_2;
    *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
         std::string::_Rep::_S_terminal;
    iVar1 = strncasecmp(*(char **)param_1,__s2,param_3);
    return iVar1;
  }
  return 1;
}

