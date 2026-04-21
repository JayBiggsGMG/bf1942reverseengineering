// Original: subscribeToMessage
// Cleaned: subscribeToMessage
// Address: 0x08489550


/* dice::bf::ai::AIRadio::subscribeToMessage(dice::bf::menu::RadioMessage) */

void __thiscall dice::bf::ai::AIRadio::subscribeToMessage(AIRadio *this,int param_2)

{
  param_2 = param_2 * 0xc;
  *(undefined1 *)(*(int *)this + param_2) = 1;
  *(undefined4 *)(*(int *)this + 4 + param_2) = 0x3dcccccd;
  *(undefined4 *)(*(int *)this + 8 + param_2) = 0x3f000000;
  return;
}

