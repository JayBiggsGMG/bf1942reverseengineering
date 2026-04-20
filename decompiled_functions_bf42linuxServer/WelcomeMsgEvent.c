// Original: WelcomeMsgEvent
// Cleaned: WelcomeMsgEvent
// Address: 0x081268C0


/* dice::bf::WelcomeMsgEvent::WelcomeMsgEvent(int, std::string) */

void __thiscall
dice::bf::WelcomeMsgEvent::WelcomeMsgEvent(WelcomeMsgEvent *this,undefined4 param_1,int *param_3)

{
  int iVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_086c7b88;
  *(undefined4 *)(this + 0xc) = param_1;
  iVar1 = *(int *)(*param_3 + -0xc);
  if (0x3f < iVar1) {
    iVar1 = 0x3f;
  }
  *(int *)(this + 0x50) = iVar1;
  *(undefined1 *)(*param_3 + *(int *)(*param_3 + -0xc)) = std::string::_Rep::_S_terminal;
  strncpy((char *)(this + 0x10),(char *)*param_3,*(size_t *)(this + 0x50));
  iVar1 = *(int *)(this + 0x50);
  this[iVar1 + 0x10] = (WelcomeMsgEvent)0x0;
  *(int *)(this + 0x50) = iVar1 + 1;
  return;
}

