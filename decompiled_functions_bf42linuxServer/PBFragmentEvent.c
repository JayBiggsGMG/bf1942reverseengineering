// Original: PBFragmentEvent
// Cleaned: PBFragmentEvent
// Address: 0x08128060


/* dice::bf::PBFragmentEvent::PBFragmentEvent(dice::bf::PBFragment const&, int, int, bool) */

void __thiscall
dice::bf::PBFragmentEvent::PBFragmentEvent
          (PBFragmentEvent *this,PBFragment *param_1,int param_2,int param_3,bool param_4)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_086c7988;
  this[0xc] = (PBFragmentEvent)param_4;
  *(undefined4 *)(this + 0xd) = *(undefined4 *)(param_1 + 4);
  *(undefined2 *)(this + 0x11) = *(undefined2 *)(param_1 + 8);
  *(ushort *)(this + 0x13) = (ushort)param_3;
  if (0x80 < (ushort)param_3) {
    *(undefined2 *)(this + 0x13) = 0x80;
  }
  memcpy(this + 0x15,(void *)(param_2 + *(int *)param_1),param_3);
  return;
}

