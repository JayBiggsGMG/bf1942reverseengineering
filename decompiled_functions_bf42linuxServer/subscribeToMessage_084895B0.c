// Original: subscribeToMessage
// Cleaned: subscribeToMessage
// Address: 0x084895B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIRadio::subscribeToMessage(dice::bf::menu::RadioMessage, float, float) */

void __thiscall
dice::bf::ai::AIRadio::subscribeToMessage
          (AIRadio *this,int param_2,float param_3,undefined4 param_4)

{
  param_2 = param_2 * 0xc;
  *(undefined1 *)(*(int *)this + param_2) = 1;
  *(float *)(*(int *)this + 4 + param_2) = _DAT_0866ebd4 / param_3;
  *(undefined4 *)(*(int *)this + 8 + param_2) = param_4;
  return;
}

