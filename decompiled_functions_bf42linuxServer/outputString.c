// Original: outputString
// Cleaned: outputString
// Address: 0x08662730


/* dice::bf::StatusMonitorImpl_posix::outputString(int, int, std::string const&) */

void __thiscall
dice::bf::StatusMonitorImpl_posix::outputString
          (StatusMonitorImpl_posix *this,int param_1,int param_2,string *param_3)

{
  int iVar1;
  
  if (*(int *)(this + 0xc) != 0) {
    iVar1 = wmove(*(int *)(this + 0xc),param_2,param_1);
    if (iVar1 != -1) {
      *(undefined1 *)(*(int *)param_3 + *(int *)(*(int *)param_3 + -0xc)) =
           std::string::_Rep::_S_terminal;
      waddnstr();
      return;
    }
  }
  return;
}

