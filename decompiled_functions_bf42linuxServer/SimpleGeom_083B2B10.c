// Original: ~SimpleGeom
// Cleaned: SimpleGeom
// Address: 0x083B2B10


/* dice::ref2::geom::SimpleGeom::~SimpleGeom() */

void __thiscall dice::ref2::geom::SimpleGeom::~SimpleGeom(SimpleGeom *this)

{
  int *piVar1;
  SimpleGeom *pSVar2;
  int iVar3;
  int iVar4;
  
  *(undefined ***)this = &PTR_addRef_086f4a48;
  *(undefined ***)(this + 4) = &PTR_addRef_086f4ab8;
  *(undefined ***)(this + 8) = &PTR_addRef_086f4ad4;
  if (mBoxVertexBlock != (int *)0x0) {
    (**(code **)(*mBoxVertexBlock + 4))(mBoxVertexBlock);
    mBoxVertexBlock = (int *)0x0;
  }
  iVar3 = *(int *)(this + 0x30);
  if (iVar3 != 0) {
    pSVar2 = this;
    iVar4 = iVar3;
    SimpleGeomTemplate::remove(*(SimpleGeomTemplate **)(this + 0x30),(char *)this);
    (**(code **)(**(int **)(this + 0x30) + 4))(*(int **)(this + 0x30),pSVar2,iVar3,iVar4);
  }
  piVar1 = *(int **)(this + 0x7c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x78);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x74);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  iVar4 = *(int *)(this + 0x2c);
  LOCK();
  piVar1 = (int *)(iVar4 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar4 + -0xc));
  }
  operator_delete(this);
  return;
}

