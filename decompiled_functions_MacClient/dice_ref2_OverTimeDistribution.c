/*
 * Program: Battlefield 1942
 * Function: dice::ref2::OverTimeDistribution::OverTimeDistribution
 * Entry: 00815440
 * Naming: semantic
 */


/* dice::ref2::OverTimeDistribution::OverTimeDistribution(float) */

void __thiscall
dice::ref2::OverTimeDistribution::OverTimeDistribution(OverTimeDistribution *this,float param_1)

{
  OverTimeDistribution *pOVar1;
  int iVar2;
  longlong lVar3;
  
  *(float *)this = param_1;
  *(undefined4 *)(this + 0x198) = 0;
  lVar3 = 4;
  *(undefined4 *)(this + 0x19c) = 0;
  iVar2 = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1a4) = 0;
  pOVar1 = this;
  do {
    iVar2 = iVar2 + 0x18;
    *(undefined4 *)(pOVar1 + 4) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 8) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0xc) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x10) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x14) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x18) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x1c) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x20) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x24) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x28) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x2c) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x30) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x34) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x38) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x3c) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x40) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x44) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x48) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x4c) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x50) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x54) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x58) = *(undefined4 *)this;
    *(undefined4 *)(pOVar1 + 0x5c) = *(undefined4 *)this;
    pOVar1 = pOVar1 + 0x60;
    *(undefined4 *)pOVar1 = *(undefined4 *)this;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  *(undefined4 *)(this + iVar2 * 4 + 4) = *(undefined4 *)this;
  *(undefined4 *)(this + iVar2 * 4 + 8) = *(undefined4 *)this;
  *(undefined4 *)(this + iVar2 * 4 + 0xc) = *(undefined4 *)this;
  *(undefined4 *)(this + iVar2 * 4 + 0x10) = *(undefined4 *)this;
  *(undefined4 *)(this + iVar2 * 4 + 0x14) = *(undefined4 *)this;
  return;
}


