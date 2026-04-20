// Original: ~SkidMarkTemplate
// Cleaned: SkidMarkTemplate
// Address: 0x083B74A0


/* dice::ref2::geom::SkidMarkTemplate::~SkidMarkTemplate() */

void __thiscall dice::ref2::geom::SkidMarkTemplate::~SkidMarkTemplate(SkidMarkTemplate *this)

{
  int iVar1;
  vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> *pvVar2;
  int *piVar3;
  int iVar4;
  vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> *this_00;
  SkidMarkTemplate *pSVar5;
  uint uVar6;
  SkidMarkTemplate *pSVar7;
  
  pSVar5 = this + 0x2ac;
  *(undefined ***)this = &PTR_addRef_086f4e08;
  pvVar2 = *(vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> **)
            (this + 0x2b0);
  for (this_00 = *(vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>
                   **)(this + 0x2ac); this_00 != pvVar2; this_00 = this_00 + 0xc) {
    std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::~vector
              (this_00);
  }
  uVar6 = (*(int *)(this + 0x2b4) - (int)*(vector **)pSVar5 >> 2) * -0x55555555;
  pSVar7 = pSVar5;
  std::
  __simple_alloc<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(vector **)pSVar5,uVar6);
  piVar3 = *(int **)(this + 0x14);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(piVar3,uVar6,pSVar5,pSVar7);
  }
  iVar4 = *(int *)(this + 0x10);
  LOCK();
  piVar3 = (int *)(iVar4 + -4);
  iVar1 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar4 + -0xc));
  }
  std::_List_base<dice::ref2::geom::SkidMark*,std::allocator<dice::ref2::geom::SkidMark*>>::clear
            ((_List_base<dice::ref2::geom::SkidMark*,std::allocator<dice::ref2::geom::SkidMark*>> *)
             (this + 0xc));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0xc),0xc);
  operator_delete(this);
  return;
}

