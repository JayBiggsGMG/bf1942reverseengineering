// Original: ~SimpleGeomTemplate
// Cleaned: SimpleGeomTemplate
// Address: 0x083B2010


/* dice::ref2::geom::SimpleGeomTemplate::~SimpleGeomTemplate() */

void __thiscall dice::ref2::geom::SimpleGeomTemplate::~SimpleGeomTemplate(SimpleGeomTemplate *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x38);
  *(undefined ***)this = &PTR_addRef_086f4b08;
  *(undefined ***)(this + 8) = &PTR_addRef_086f4b64;
  *(undefined ***)(this + 0xc) = &PTR_addRef_086f4b80;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x18);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::_List_base<dice::ref2::geom::SimpleGeom*,std::allocator<dice::ref2::geom::SimpleGeom*>>::
  clear((_List_base<dice::ref2::geom::SimpleGeom*,std::allocator<dice::ref2::geom::SimpleGeom*>> *)
        (this + 0x14));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x14),0xc);
  operator_delete(this);
  return;
}

