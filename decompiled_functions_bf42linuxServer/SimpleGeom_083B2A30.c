// Original: ~SimpleGeom
// Cleaned: SimpleGeom
// Address: 0x083B2A30


/* dice::ref2::geom::SimpleGeom::~SimpleGeom() */

void __thiscall dice::ref2::geom::SimpleGeom::~SimpleGeom(SimpleGeom *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  SimpleGeom *pSVar5;
  undefined4 uVar6;
  
  *(undefined ***)this = &PTR_addRef_086f4a48;
  *(undefined ***)(this + 4) = &PTR_addRef_086f4ab8;
  *(undefined ***)(this + 8) = &PTR_addRef_086f4ad4;
  uVar4 = 0;
  if (mBoxVertexBlock != (int *)0x0) {
    (**(code **)(*mBoxVertexBlock + 4))(mBoxVertexBlock);
    mBoxVertexBlock = (int *)0x0;
    uVar4 = extraout_EDX;
  }
  if (*(int *)(this + 0x30) != 0) {
    pSVar5 = this;
    uVar6 = uVar4;
    SimpleGeomTemplate::remove(*(SimpleGeomTemplate **)(this + 0x30),(char *)this);
    (**(code **)(**(int **)(this + 0x30) + 4))(*(int **)(this + 0x30),pSVar5,uVar4,uVar6);
  }
  piVar2 = *(int **)(this + 0x7c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  piVar2 = *(int **)(this + 0x78);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  piVar2 = *(int **)(this + 0x74);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  iVar3 = *(int *)(this + 0x2c);
  LOCK();
  piVar2 = (int *)(iVar3 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  return;
}

