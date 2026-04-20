// Original: clearMessagesForBot
// Cleaned: clearMessagesForBot
// Address: 0x084894F0


/* dice::bf::ai::AIRadio::clearMessagesForBot(int) */

void __thiscall dice::bf::ai::AIRadio::clearMessagesForBot(AIRadio *this,int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(undefined4 *)(*(int *)(*(int *)(this + 4) + param_1 * 4) + iVar1 * 4) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x3c);
  return;
}

