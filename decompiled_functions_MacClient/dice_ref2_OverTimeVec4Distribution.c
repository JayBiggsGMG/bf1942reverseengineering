/*
 * Program: Battlefield 1942
 * Function: dice::ref2::OverTimeVec4Distribution::OverTimeVec4Distribution
 * Entry: 00814efc
 * Naming: semantic
 */


/* dice::ref2::OverTimeVec4Distribution::OverTimeVec4Distribution(dice::ref2::Vec4) */

void __thiscall
dice::ref2::OverTimeVec4Distribution::OverTimeVec4Distribution
          (OverTimeVec4Distribution *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  OverTimeVec4Distribution *pOVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  iVar2 = 0;
  *(undefined4 *)this = param_2;
  lVar4 = 4;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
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
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  *(undefined4 *)(this + iVar2 * 4 + 4) = *(undefined4 *)this;
  iVar3 = 0;
  lVar4 = 4;
  *(undefined4 *)(this + iVar2 * 4 + 8) = *(undefined4 *)this;
  *(undefined4 *)(this + iVar2 * 4 + 0xc) = *(undefined4 *)this;
  *(undefined4 *)(this + iVar2 * 4 + 0x10) = *(undefined4 *)this;
  *(undefined4 *)(this + iVar2 * 4 + 0x14) = *(undefined4 *)this;
  *(undefined4 *)(this + 0x1a8) = param_3;
  *(undefined4 *)(this + 0x340) = 0;
  *(undefined4 *)(this + 0x344) = 0;
  *(undefined4 *)(this + 0x348) = 0;
  *(undefined4 *)(this + 0x34c) = 0;
  pOVar1 = this;
  do {
    iVar3 = iVar3 + 0x18;
    *(undefined4 *)(pOVar1 + 0x1ac) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1b0) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1b4) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1b8) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1bc) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1c0) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1c4) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1c8) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1cc) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1d0) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1d4) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1d8) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1dc) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1e0) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1e4) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1e8) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1ec) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1f0) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 500) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1f8) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x1fc) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x200) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x204) = *(undefined4 *)(this + 0x1a8);
    *(undefined4 *)(pOVar1 + 0x208) = *(undefined4 *)(this + 0x1a8);
    pOVar1 = pOVar1 + 0x60;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  *(undefined4 *)(this + iVar3 * 4 + 0x1ac) = *(undefined4 *)(this + 0x1a8);
  iVar2 = 0;
  lVar4 = 4;
  *(undefined4 *)(this + iVar3 * 4 + 0x1b0) = *(undefined4 *)(this + 0x1a8);
  *(undefined4 *)(this + iVar3 * 4 + 0x1b4) = *(undefined4 *)(this + 0x1a8);
  *(undefined4 *)(this + iVar3 * 4 + 0x1b8) = *(undefined4 *)(this + 0x1a8);
  *(undefined4 *)(this + iVar3 * 4 + 0x1bc) = *(undefined4 *)(this + 0x1a8);
  *(undefined4 *)(this + 0x350) = param_4;
  *(undefined4 *)(this + 0x4e8) = 0;
  *(undefined4 *)(this + 0x4ec) = 0;
  *(undefined4 *)(this + 0x4f0) = 0;
  *(undefined4 *)(this + 0x4f4) = 0;
  pOVar1 = this;
  do {
    iVar2 = iVar2 + 0x18;
    *(undefined4 *)(pOVar1 + 0x354) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x358) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x35c) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x360) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x364) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x368) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x36c) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x370) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x374) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x378) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x37c) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x380) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 900) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x388) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x38c) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x390) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x394) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x398) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x39c) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x3a0) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x3a4) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x3a8) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x3ac) = *(undefined4 *)(this + 0x350);
    *(undefined4 *)(pOVar1 + 0x3b0) = *(undefined4 *)(this + 0x350);
    pOVar1 = pOVar1 + 0x60;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  *(undefined4 *)(this + iVar2 * 4 + 0x354) = *(undefined4 *)(this + 0x350);
  iVar3 = 0;
  lVar4 = 4;
  *(undefined4 *)(this + iVar2 * 4 + 0x358) = *(undefined4 *)(this + 0x350);
  *(undefined4 *)(this + iVar2 * 4 + 0x35c) = *(undefined4 *)(this + 0x350);
  *(undefined4 *)(this + iVar2 * 4 + 0x360) = *(undefined4 *)(this + 0x350);
  *(undefined4 *)(this + iVar2 * 4 + 0x364) = *(undefined4 *)(this + 0x350);
  *(undefined4 *)(this + 0x4f8) = param_5;
  *(undefined4 *)(this + 0x690) = 0;
  *(undefined4 *)(this + 0x694) = 0;
  *(undefined4 *)(this + 0x698) = 0;
  *(undefined4 *)(this + 0x69c) = 0;
  pOVar1 = this;
  do {
    iVar3 = iVar3 + 0x18;
    *(undefined4 *)(pOVar1 + 0x4fc) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x500) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x504) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x508) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x50c) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x510) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x514) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x518) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x51c) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x520) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x524) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x528) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x52c) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x530) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x534) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x538) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x53c) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x540) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x544) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x548) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x54c) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x550) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x554) = *(undefined4 *)(this + 0x4f8);
    *(undefined4 *)(pOVar1 + 0x558) = *(undefined4 *)(this + 0x4f8);
    pOVar1 = pOVar1 + 0x60;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  *(undefined4 *)(this + iVar3 * 4 + 0x4fc) = *(undefined4 *)(this + 0x4f8);
  *(undefined4 *)(this + iVar3 * 4 + 0x500) = *(undefined4 *)(this + 0x4f8);
  *(undefined4 *)(this + iVar3 * 4 + 0x504) = *(undefined4 *)(this + 0x4f8);
  *(undefined4 *)(this + iVar3 * 4 + 0x508) = *(undefined4 *)(this + 0x4f8);
  *(undefined4 *)(this + iVar3 * 4 + 0x50c) = *(undefined4 *)(this + 0x4f8);
  return;
}


