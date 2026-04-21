// Original: unsubscribeToMessage
// Cleaned: unsubscribeToMessage
// Address: 0x084895E0


/* dice::bf::ai::AIRadio::unsubscribeToMessage(dice::bf::menu::RadioMessage) */

void __thiscall dice::bf::ai::AIRadio::unsubscribeToMessage(AIRadio *this,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  *(undefined1 *)(*(int *)this + param_2 * 0xc) = 0;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      *(undefined4 *)(*(int *)(*(int *)(this + 4) + iVar1) + param_2 * 4) = 0;
    } while (iVar3 < iVar2);
  }
  return;
}

