// Original: SetPlayerNameEvent
// Cleaned: SetPlayerNameEvent
// Address: 0x08126AB0


/* dice::bf::SetPlayerNameEvent::SetPlayerNameEvent(unsigned char, std::string const&) */

void __thiscall
dice::bf::SetPlayerNameEvent::SetPlayerNameEvent
          (SetPlayerNameEvent *this,uchar param_1,string *param_2)

{
  int iVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_086c7b48;
  this[0x31] = (SetPlayerNameEvent)param_1;
  iVar1 = *(int *)(*(int *)param_2 + -0xc);
  if (0x20 < iVar1) {
    iVar1 = 0x20;
  }
  *(int *)(this + 0x2d) = iVar1;
  *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
       std::string::_Rep::_S_terminal;
  strncpy((char *)(this + 0xc),*(char **)param_2,*(size_t *)(this + 0x2d));
  iVar1 = *(int *)(this + 0x2d);
  this[iVar1 + 0xc] = (SetPlayerNameEvent)0x0;
  *(int *)(this + 0x2d) = iVar1 + 1;
  return;
}

