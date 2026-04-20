/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlockMapper::releaseIndexBuffer
 * Entry: 002338fc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlockMapper::releaseIndexBuffer() */

void __thiscall
dice::ref2::rend::PCDX8IndexBlockMapper::releaseIndexBuffer(PCDX8IndexBlockMapper *this)

{
  int iVar1;
  longlong lVar2;
  ostream *this_00;
  int *piVar3;
  int iVar4;
  int iVar5;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (*(int **)(this + 0x20) != (int *)0x0) {
    lVar2 = (**(code **)(**(int **)(this + 0x20) + 8))();
    if (lVar2 != 0) {
      std::string::string(asStack_d0,"");
      std::string::string(asStack_c4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
      this_00 = std::operator<<(aoStack_98,"indexBuffer release error:");
      std::ostream::operator<<(this_00,(int)lVar2);
      Debug::~Debug(aDStack_b8);
      std::string::~string(asStack_c4);
      std::string::~string(asStack_d0);
    }
    _g_d3dIndexBufferCount = _g_d3dIndexBufferCount + -1;
    *(undefined4 *)(this + 0x20) = 0;
  }
  if (*(void **)(this + 0x24) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x24));
    *(undefined4 *)(this + 0x24) = 0;
  }
  iVar1 = *(int *)(this + 0x2c);
  iVar5 = 0;
  for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
    piVar3 = (int *)(**(code **)(**(int **)(*(int *)(this + 0x28) + iVar5) + 8))
                              (*(int **)(*(int *)(this + 0x28) + iVar5),0x10c98a);
    if (piVar3 == (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(this + 0x28) + iVar5) + 0x48))
                (*(int **)(*(int *)(this + 0x28) + iVar5),0);
    }
    else {
      (**(code **)(*piVar3 + 0x68))(piVar3,0);
    }
    iVar5 = iVar5 + 4;
  }
  return;
}


