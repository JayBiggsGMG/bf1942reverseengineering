// Original: getCustomGame
// Cleaned: getCustomGame
// Address: 0x080D0EA0


/* dice::bf::Setup::getCustomGame(std::string) */

Setup * __thiscall dice::bf::Setup::getCustomGame(Setup *this,int *param_2)

{
  char *__s2;
  int iVar1;
  int *local_2c;
  
  local_2c = (int *)**(int **)(this + 0x37c);
  if (local_2c != *(int **)(this + 0x37c)) {
    do {
      *(undefined1 *)(*param_2 + *(int *)(*param_2 + -0xc)) = std::string::_Rep::_S_terminal;
      __s2 = (char *)*param_2;
      *(undefined1 *)(local_2c[2] + *(int *)(local_2c[2] + -0xc)) = std::string::_Rep::_S_terminal;
      iVar1 = strcasecmp((char *)local_2c[2],__s2);
      if (iVar1 == 0) {
        return (Setup *)(local_2c + 2);
      }
      local_2c = (int *)*local_2c;
    } while (local_2c != (int *)*(int *)(this + 0x37c));
  }
  return this + 0x380;
}

