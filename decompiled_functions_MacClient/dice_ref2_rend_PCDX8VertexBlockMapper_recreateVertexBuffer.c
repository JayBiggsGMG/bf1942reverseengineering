/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlockMapper::recreateVertexBuffer
 * Entry: 00242fa8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlockMapper::recreateVertexBuffer() */

ulonglong __thiscall
dice::ref2::rend::PCDX8VertexBlockMapper::recreateVertexBuffer(PCDX8VertexBlockMapper *this)

{
  ulonglong uVar1;
  int iVar2;
  string *this_00;
  ulong uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined4 local_40 [3];
  string local_34;
  char acStack_33 [7];
  char *local_2c;
  
  DX8BlockManager::getNativeVertexInfoFromEngineFormat
            (*(DX8BlockManager **)(this + 0x10),*(uint *)(this + 0x1c),(NATIVEVERTEXINFO *)local_40)
  ;
  uVar4 = local_40[0];
  if ((*(uint *)(this + 0x20) & 0x10) != 0) {
    uVar4 = 0;
  }
  uVar5 = 0;
  uVar6 = 8;
  if ((*(uint *)(this + 0x20) & 2) != 0) {
    uVar1 = (**(code **)(*renderer + 0x138))();
    if (((*(uint *)(this + 0x20) & 0x10) != 0) &&
       ((iVar2 = (**(code **)(*renderer + 0x16c))(), iVar2 == 4 ||
        (-1 < (longlong)
              ((uVar1 | 0xfffffffffeffffff) - ((uVar1 - 0x1000000 << 0x20) >> 0x21) << 0x20))))) {
      uVar5 = 2;
      uVar6 = 0x18;
    }
    if (this[0x48] == (PCDX8VertexBlockMapper)0x0) {
      this_00 = (string *)(**(code **)(**(int **)(this + 0x14) + 0x2c))();
      iVar2 = std::string::find(this_00,"Dynamic:",0);
      if (iVar2 != -1) {
        this[0x49] = (PCDX8VertexBlockMapper)0x0;
        _strlen("Dynamic:");
        uVar3 = (**(code **)(**(int **)(this + 0x14) + 0x2c))();
        std::string::substr((ulong)&local_34,uVar3);
        if (((ulonglong)(byte)local_34 << 0x20) >> 0x27 == 0) {
          local_2c = acStack_33;
        }
        _atof(local_2c);
        iVar2 = FUN_007a4420();
        *(int *)(this + 0x44) = iVar2 << 10;
        std::string::~string(&local_34);
      }
    }
    (**(code **)(**(int **)(this + 0x18) + 0x5c))
              (*(int **)(this + 0x18),*(undefined4 *)(this + 0x44),uVar6 | 0x200,uVar4,uVar5,
               (longlong)(int)this + 0x28);
    _g_d3dVertexBufferCount = _g_d3dVertexBufferCount + 1;
    *(undefined4 *)(this + 0x38) = 0;
  }
  return ((-(ulonglong)*(uint *)(this + 0x28) | (ulonglong)*(uint *)(this + 0x28)) << 0x20) >> 0x3f;
}


