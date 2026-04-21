// Original: ChatFragmentEvent
// Cleaned: ChatFragmentEvent
// Address: 0x08127DA0


/* dice::bf::ChatFragmentEvent::ChatFragmentEvent(dice::bf::ChatMessage const&, int, int, bool) */

void __thiscall
dice::bf::ChatFragmentEvent::ChatFragmentEvent
          (ChatFragmentEvent *this,ChatMessage *param_1,int param_2,int param_3,bool param_4)

{
  ChatFragmentEvent CVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_086c79c8;
  this[0xc] = (ChatFragmentEvent)param_4;
  this[0xd] = *(ChatFragmentEvent *)(param_1 + 0x50);
  this[0xe] = (ChatFragmentEvent)(*(int *)param_1 == 0);
  this[0xf] = *(ChatFragmentEvent *)(param_1 + 0x51);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x4c);
  CVar1 = *(ChatFragmentEvent *)(param_1 + 0x48);
  this[0x15] = SUB41(param_3,0);
  this[0x14] = CVar1;
  if (0xf < (byte)SUB41(param_3,0)) {
    this[0x15] = (ChatFragmentEvent)0xf;
  }
  strncpy((char *)(this + 0x16),(char *)(param_1 + param_2 + 4),param_3);
  return;
}

