// Original: createGeometry
// Cleaned: createGeometry
// Address: 0x083B20E0


/* dice::ref2::geom::SimpleGeomTemplate::createGeometry() */

SimpleGeom * __thiscall
dice::ref2::geom::SimpleGeomTemplate::createGeometry(SimpleGeomTemplate *this)

{
  int iVar1;
  SimpleGeom *this_00;
  int *piVar2;
  
  this_00 = operator_new(0x88);
  SimpleGeom::SimpleGeom(this_00,this);
  iVar1 = *(int *)(this + 0x14);
  piVar2 = (int *)std::
                  __simple_alloc<std::_List_node<dice::ref2::geom::SimpleGeom*>,std::__default_alloc_template<true,0>>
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

