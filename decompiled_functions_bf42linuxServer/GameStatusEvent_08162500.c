// Original: GameStatusEvent
// Cleaned: GameStatusEvent
// Address: 0x08162500


/* dice::bf::GameStatusEvent::GameStatusEvent(dice::bf::GameStatus, std::string const&, std::string
   const&) */

void __thiscall
dice::bf::GameStatusEvent::GameStatusEvent
          (GameStatusEvent *this,GameStatusEvent param_2,int *param_3,int *param_4)

{
  size_t sVar1;
  int iVar2;
  size_t __n;
  
  iVar2 = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_086c8188;
  this[0xc] = param_2;
  do {
    this[iVar2 + 0xd] = *(GameStatusEvent *)(*param_3 + iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  this[0x11] = (GameStatusEvent)0x0;
  sVar1 = *(size_t *)(*param_4 + -0xc);
  __n = sVar1;
  if (0x1f < (int)sVar1) {
    __n = 0x1f;
  }
  *(undefined1 *)(sVar1 + *param_4) = std::string::_Rep::_S_terminal;
  strncpy((char *)(this + 0x13),(char *)*param_4,__n);
  this[0x12] = SUB41(__n,0);
  return;
}

