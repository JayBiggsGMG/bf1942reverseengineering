// Original: getBotCurrentPos
// Cleaned: getBotCurrentPos
// Address: 0x0863D500


/* dice::bf::ai::SAI::getBotCurrentPos(int) const */

undefined4 __thiscall dice::bf::ai::SAI::getBotCurrentPos(SAI *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffea;
  iVar1 = *(int *)(param_1 * 4 + *(int *)(this + 0x54));
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
  return uVar2;
}

