/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlockMapper::createIndexBuffer
 * Entry: 00233b64
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlockMapper::createIndexBuffer() */

undefined8 __thiscall
dice::ref2::rend::PCDX8IndexBlockMapper::createIndexBuffer(PCDX8IndexBlockMapper *this)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined8 uVar10;
  
  lVar3 = (longlong)(int)this;
  uVar2 = 0x66;
  if (*(int *)(this + 0x18) == 0) {
    uVar2 = 0x65;
  }
  uVar10 = 0;
  uVar8 = 8;
  if (((*(uint *)(this + 0x1c) & 0x10) != 0) &&
     (iVar4 = (**(code **)(*renderer + 0x16c))(), iVar4 == 2)) {
    uVar10 = 2;
    uVar8 = 0x18;
  }
  uVar9 = *(uint *)(this + 0x1c);
  if ((uVar9 & 0x20) == 0) {
    if (((uVar9 & 1) != 0) || ((uVar9 & 4) != 0)) {
      uVar10 = 1;
      if ((uVar9 & 8) == 0) {
        (**(code **)(**(int **)(this + 0x14) + 0x60))
                  (*(int **)(this + 0x14),*(undefined4 *)(this + 0x34),uVar8,uVar2,1,lVar3 + 0x20);
        _g_d3dIndexBufferCount = _g_d3dIndexBufferCount + 1;
      }
      else {
        (**(code **)(**(int **)(this + 0x14) + 0x60))
                  (*(int **)(this + 0x14),*(undefined4 *)(this + 0x34),0,uVar2,2,lVar3 + 0x20);
        _g_d3dIndexBufferCount = _g_d3dIndexBufferCount + 1;
      }
    }
    if ((*(uint *)(this + 0x1c) & 2) != 0) {
      if ((*(uint *)(this + 0x1c) & 8) == 0) {
        (**(code **)(**(int **)(this + 0x14) + 0x60))
                  (*(int **)(this + 0x14),m_unDynamicIndexBufferSizeBytes,0x208,uVar2,uVar10,
                   lVar3 + 0x20);
        _g_d3dIndexBufferCount = _g_d3dIndexBufferCount + 1;
      }
      else {
        (**(code **)(**(int **)(this + 0x14) + 0x60))
                  (*(int **)(this + 0x14),m_unDynamicIndexBufferSizeBytes,0x200,uVar2,2,lVar3 + 0x20
                  );
        _g_d3dIndexBufferCount = _g_d3dIndexBufferCount + 1;
      }
    }
    iVar4 = 0;
    for (uVar9 = 0; uVar9 < *(uint *)(this + 0x2c); uVar9 = uVar9 + 1) {
      (**(code **)(**(int **)(*(int *)(this + 0x28) + iVar4) + 0x48))
                (*(int **)(*(int *)(this + 0x28) + iVar4),*(undefined4 *)(this + 0x20));
      iVar4 = iVar4 + 4;
    }
    (**(code **)(**(int **)(this + 0x10) + 0x5c))();
  }
  else {
    if (*(int *)(this + 0x24) == 0) {
      pvVar5 = operator_new__(m_unSysmemIndexBufferSizeBytes);
      *(void **)(this + 0x24) = pvVar5;
      if (pvVar5 != (void *)0x0) {
        _memset(pvVar5,0,m_unSysmemIndexBufferSizeBytes);
      }
    }
    iVar4 = 0;
    for (uVar9 = 0; uVar9 < *(uint *)(this + 0x2c); uVar9 = uVar9 + 1) {
      piVar6 = (int *)(**(code **)(**(int **)(*(int *)(this + 0x28) + iVar4) + 8))
                                (*(int **)(*(int *)(this + 0x28) + iVar4),0x10c98a);
      iVar1 = *(int *)(this + 0x24);
      iVar7 = (**(code **)(*piVar6 + 100))();
      if (iVar7 != iVar1) {
        (**(code **)(*piVar6 + 0x68))(piVar6,iVar1);
      }
      iVar4 = iVar4 + 4;
    }
  }
  return 1;
}


