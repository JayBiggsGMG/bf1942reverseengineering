// Original: getBotLastOrderedPos
// Cleaned: getBotLastOrderedPos
// Address: 0x0863D560


/* dice::bf::ai::SAI::getBotLastOrderedPos(int) const */

undefined4 __thiscall dice::bf::ai::SAI::getBotLastOrderedPos(SAI *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  iVar1 = *(int *)(param_1 * 4 + *(int *)(this + 0x54));
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}

