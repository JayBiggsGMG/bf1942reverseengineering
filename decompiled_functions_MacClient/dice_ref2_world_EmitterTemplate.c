/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EmitterTemplate::EmitterTemplate
 * Entry: 0008b4a4
 * Naming: semantic
 */


/* dice::ref2::world::EmitterTemplate::EmitterTemplate() */

void __thiscall dice::ref2::world::EmitterTemplate::EmitterTemplate(EmitterTemplate *this)

{
  EmitterTemplate *pEVar1;
  int iVar2;
  longlong lVar3;
  
  SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_008f7a14;
  *(undefined ***)(this + 4) = &PTR_addRef_008f7a74;
  iVar2 = 0;
  this[0x175] = (EmitterTemplate)0x0;
  this[0x176] = (EmitterTemplate)0x0;
  *(float *)(this + 0x178) = 1.0;
  this[0x17c] = (EmitterTemplate)0x0;
  lVar3 = 4;
  *(float *)(this + 0x180) = 1.0;
  *(float *)(this + 0x184) = 0.0;
  *(float *)(this + 0x188) = 300.0;
  *(undefined4 *)(this + 0x18c) = 0;
  *(float *)(this + 400) = 0.0;
  *(float *)(this + 0x194) = 0.0;
  this[0x198] = (EmitterTemplate)0x0;
  *(undefined4 *)(this + 0x19c) = 0x759dc150;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(float *)(this + 0x1a4) = 10.0;
  *(float *)(this + 0x1a8) = 0.0;
  this[0x1ac] = (EmitterTemplate)0x0;
  *(undefined4 *)(this + 0x1b0) = 0x759dc150;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(float *)(this + 0x1b8) = 1.0;
  *(float *)(this + 0x1bc) = 0.0;
  this[0x1c0] = (EmitterTemplate)0x0;
  *(undefined4 *)(this + 0x1c4) = 0x759dc150;
  *(float *)(this + 0x1c8) = 1.0;
  *(undefined4 *)(this + 0x360) = 0;
  *(undefined4 *)(this + 0x364) = 0;
  *(undefined4 *)(this + 0x368) = 0;
  *(undefined4 *)(this + 0x36c) = 0;
  pEVar1 = this;
  do {
    iVar2 = iVar2 + 0x18;
    *(undefined4 *)(pEVar1 + 0x1cc) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x1d0) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x1d4) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x1d8) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x1dc) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x1e0) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x1e4) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x1e8) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x1ec) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x1f0) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 500) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x1f8) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x1fc) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x200) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x204) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x208) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x20c) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x210) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x214) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x218) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x21c) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x220) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x224) = *(undefined4 *)(this + 0x1c8);
    *(undefined4 *)(pEVar1 + 0x228) = *(undefined4 *)(this + 0x1c8);
    pEVar1 = pEVar1 + 0x60;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  *(undefined4 *)(this + iVar2 * 4 + 0x1cc) = *(undefined4 *)(this + 0x1c8);
  *(undefined4 *)(this + iVar2 * 4 + 0x1d0) = *(undefined4 *)(this + 0x1c8);
  *(undefined4 *)(this + iVar2 * 4 + 0x1d4) = *(undefined4 *)(this + 0x1c8);
  *(undefined4 *)(this + iVar2 * 4 + 0x1d8) = *(undefined4 *)(this + 0x1c8);
  *(undefined4 *)(this + iVar2 * 4 + 0x1dc) = *(undefined4 *)(this + 0x1c8);
  *(undefined4 *)(this + 0x370) = 0;
  *(undefined4 *)(this + 0x374) = 0;
  *(undefined4 *)(this + 0x378) = 0;
  this[0x37c] = (EmitterTemplate)0x0;
  *(undefined4 *)(this + 0x380) = 0;
  *(float *)(this + 900) = 1.0;
  *(float *)(this + 0x388) = 0.0;
  this[0x38c] = (EmitterTemplate)0x0;
  *(undefined4 *)(this + 0x390) = 0x759dc150;
  *(undefined4 *)(this + 0x394) = 0;
  *(float *)(this + 0x398) = 0.0;
  *(float *)(this + 0x39c) = 0.0;
  this[0x3a0] = (EmitterTemplate)0x0;
  *(undefined4 *)(this + 0x3a4) = 0x759dc150;
  *(undefined4 *)(this + 0x3a8) = 0;
  *(float *)(this + 0x3ac) = 0.0;
  *(float *)(this + 0x3b0) = 0.0;
  this[0x3b4] = (EmitterTemplate)0x0;
  *(undefined4 *)(this + 0x3b8) = 0x759dc150;
  *(undefined4 *)(this + 0x3bc) = 0;
  *(float *)(this + 0x3c0) = 0.0;
  *(float *)(this + 0x3c4) = 0.0;
  this[0x3c8] = (EmitterTemplate)0x0;
  *(undefined4 *)(this + 0x3cc) = 0x759dc150;
  *(undefined4 *)(this + 0x3d0) = 0;
  *(float *)(this + 0x3d4) = 0.0;
  *(float *)(this + 0x3d8) = 0.0;
  this[0x3dc] = (EmitterTemplate)0x0;
  *(undefined4 *)(this + 0x3e0) = 0x759dc150;
  *(undefined4 *)(this + 0x3e4) = 0;
  *(float *)(this + 1000) = 0.0;
  *(float *)(this + 0x3ec) = 0.0;
  this[0x3f0] = (EmitterTemplate)0x0;
  *(undefined4 *)(this + 0x3f4) = 0x759dc150;
  *(undefined4 *)(this + 0x3f8) = 0;
  *(float *)(this + 0x3fc) = 0.0;
  *(float *)(this + 0x400) = 0.0;
  this[0x404] = (EmitterTemplate)0x0;
  *(undefined4 *)(this + 0x408) = 0x759dc150;
  *(undefined4 *)(this + 0x40c) = 0;
  *(float *)(this + 0x410) = 1.0;
  *(float *)(this + 0x414) = 0.0;
  this[0x418] = (EmitterTemplate)0x0;
  *(undefined4 *)(this + 0x41c) = 0x759dc150;
  *(undefined4 *)(this + 0x420) = 0;
  *(float *)(this + 0x424) = 1.0;
  *(float *)(this + 0x428) = 0.0;
  this[0x42c] = (EmitterTemplate)0x0;
  *(undefined4 *)(this + 0x430) = 0x759dc150;
  *(undefined4 *)(this + 0x434) = 0;
  *(float *)(this + 0x438) = 1.0;
  *(float *)(this + 0x43c) = 0.0;
  this[0x440] = (EmitterTemplate)0x0;
  *(undefined4 *)(this + 0x444) = 0x759dc150;
  *(undefined4 *)(this + 0x448) = 0;
  *(float *)(this + 0x44c) = 1.0;
  *(float *)(this + 0x450) = 0.0;
  this[0x454] = (EmitterTemplate)0x0;
  *(undefined4 *)(this + 0x458) = 0x759dc150;
  this[0x45c] = (EmitterTemplate)0x0;
  this[0x45d] = (EmitterTemplate)0x0;
  this[0x45e] = (EmitterTemplate)0x0;
  this[0x45f] = (EmitterTemplate)0x0;
  this[0x460] = (EmitterTemplate)0x0;
  this[0x461] = (EmitterTemplate)0x0;
  this[0x462] = (EmitterTemplate)0x0;
  (**(code **)(*(int *)this + 0x24))(this,0x40,0);
  return;
}


