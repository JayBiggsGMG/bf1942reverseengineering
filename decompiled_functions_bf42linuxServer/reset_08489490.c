// Original: reset
// Cleaned: reset
// Address: 0x08489490


/* dice::bf::ai::AIRadio::reset() */

undefined4 __thiscall dice::bf::ai::AIRadio::reset(AIRadio *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  if (0 < iVar1) {
    do {
      iVar3 = 0;
      iVar2 = 0;
      do {
        *(undefined1 *)(*(int *)this + iVar2) = 0;
        iVar2 = iVar2 + 0xc;
        *(undefined4 *)(*(int *)(*(int *)(this + 4) + iVar4 * 4) + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0x3c);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return 1;
}

