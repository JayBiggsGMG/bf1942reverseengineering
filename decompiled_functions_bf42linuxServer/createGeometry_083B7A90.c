// Original: createGeometry
// Cleaned: createGeometry
// Address: 0x083B7A90


/* dice::ref2::geom::SkidMarkTemplate::createGeometry() */

SkidMark * __thiscall dice::ref2::geom::SkidMarkTemplate::createGeometry(SkidMarkTemplate *this)

{
  int iVar1;
  SkidMark *this_00;
  int *piVar2;
  
  this_00 = operator_new(0x84);
  SkidMark::SkidMark(this_00,this);
  iVar1 = *(int *)(this + 0xc);
  piVar2 = (int *)std::
                  __simple_alloc<std::_List_node<dice::ref2::geom::SkidMark*>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
  if (piVar2 != (int *)0xfffffff8) {
    piVar2[2] = (int)this_00;
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return this_00;
}

