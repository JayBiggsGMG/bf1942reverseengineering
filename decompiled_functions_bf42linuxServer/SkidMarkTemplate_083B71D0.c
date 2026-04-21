// Original: SkidMarkTemplate
// Cleaned: SkidMarkTemplate
// Address: 0x083B71D0


/* dice::ref2::geom::SkidMarkTemplate::SkidMarkTemplate() */

void __thiscall dice::ref2::geom::SkidMarkTemplate::SkidMarkTemplate(SkidMarkTemplate *this)

{
  undefined4 uVar1;
  SkidMarkTemplate *pSVar2;
  int iVar3;
  uint uVar4;
  
  *(undefined ***)this = &PTR_addRef_086f4e08;
  *(undefined4 *)(this + 8) = 1;
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::geom::SkidMark*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0xc) + 4) = *(int *)(this + 0xc);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x10) = &DAT_0871273c;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0x3e800000;
  *(undefined4 *)(this + 0x1c) = 0x32;
  pSVar2 = this + 0x120;
  iVar3 = 0x1f;
  do {
    iVar3 = iVar3 + -1;
    *(undefined4 *)pSVar2 = 0;
    *(undefined4 *)(pSVar2 + 4) = 0;
    *(undefined4 *)(pSVar2 + 8) = 0;
    pSVar2 = pSVar2 + 0xc;
  } while (iVar3 != -1);
  uVar4 = 0;
  this[0x2a0] = (SkidMarkTemplate)0x1;
  *(undefined4 *)(this + 0x2a4) = 0x3f800000;
  *(undefined4 *)(this + 0x2a8) = 0x3d000000;
  *(undefined4 *)(this + 0x2ac) = 0;
  *(undefined4 *)(this + 0x2b0) = 0;
  *(undefined4 *)(this + 0x2b4) = 0;
  *(undefined4 *)(this + 0x2b8) = 0;
  pSVar2 = this;
  do {
    *(undefined4 *)(this + uVar4 * 4 + 0x20) = 0;
    *(undefined4 *)(this + uVar4 * 4 + 0xa0) = 0x3f800000;
    uVar4 = uVar4 + 1;
    *(undefined4 *)(pSVar2 + 0x120) = 0x3f800000;
    *(undefined4 *)(pSVar2 + 0x124) = 0x3f800000;
    *(undefined4 *)(pSVar2 + 0x128) = 0x3f800000;
    pSVar2 = pSVar2 + 0xc;
  } while (uVar4 < 0x20);
  return;
}

