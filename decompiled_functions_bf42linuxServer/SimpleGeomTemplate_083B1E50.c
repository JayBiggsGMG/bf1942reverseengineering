// Original: SimpleGeomTemplate
// Cleaned: SimpleGeomTemplate
// Address: 0x083B1E50


/* dice::ref2::geom::SimpleGeomTemplate::SimpleGeomTemplate() */

void __thiscall dice::ref2::geom::SimpleGeomTemplate::SimpleGeomTemplate(SimpleGeomTemplate *this)

{
  undefined4 uVar1;
  
  *(undefined ***)this = &PTR_addRef_086f4b08;
  *(undefined ***)(this + 8) = &PTR_addRef_086f4b64;
  *(undefined ***)(this + 0xc) = &PTR_addRef_086f4b80;
  *(undefined4 *)(this + 0x10) = 1;
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::geom::SimpleGeom*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x14) + 4) = *(int *)(this + 0x14);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  *(undefined1 **)(this + 0x18) = &DAT_0871273c;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = 0x3f800000;
  *(undefined4 *)(this + 0x28) = 0x3f800000;
  *(undefined4 *)(this + 0x2c) = 0x3f800000;
  *(undefined4 *)(this + 0x30) = 0x3f800000;
  *(undefined4 *)(this + 0x34) = 0x3f800000;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x38) = &DAT_0871273c;
  *(undefined4 *)(this + 0x3c) = 0x28;
  *(undefined4 *)(this + 0x40) = 0x28;
  return;
}

