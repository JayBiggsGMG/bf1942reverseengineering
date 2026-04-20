// Original: getBotOrderedPos
// Cleaned: getBotOrderedPos
// Address: 0x0863D530


/* dice::bf::ai::SAI::getBotOrderedPos(int) const */

undefined4 __thiscall dice::bf::ai::SAI::getBotOrderedPos(SAI *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffd4;
  iVar1 = *(int *)(param_1 * 4 + *(int *)(this + 0x54));
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}

