/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlockMapper::mapIndexBlock
 * Entry: 00233e24
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlockMapper::mapIndexBlock(dice::ref2::rend::IIndexBlock*) */

undefined8 __thiscall
dice::ref2::rend::PCDX8IndexBlockMapper::mapIndexBlock
          (PCDX8IndexBlockMapper *this,IIndexBlock *param_1)

{
  ulonglong uVar1;
  int iVar2;
  uint local_20;
  int *local_1c [7];
  
  if (param_1 == (IIndexBlock *)0x0) {
    return 0;
  }
  local_1c[0] = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,FUN_0010c8f4);
  if (local_1c[0] != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)param_1 + 0x24))(param_1);
    if (((uVar1 & 1) == 0) && ((uVar1 & 4) == 0)) {
      if ((uVar1 & 0x20) != 0) {
        iVar2 = (**(code **)(*local_1c[0] + 0x1c))();
        uVar1 = (**(code **)(*local_1c[0] + 0x20))();
        (**(code **)(*local_1c[0] + 0x34))
                  (local_1c[0],(ulonglong)*(uint *)(this + 0x38) / (uVar1 & 0xffffffff));
        (**(code **)(*local_1c[0] + 0x38))
                  (local_1c[0],
                   (ulonglong)(uint)(*(int *)(this + 0x38) + iVar2) / (uVar1 & 0xffffffff) - 1);
        *(int *)(this + 0x38) = *(int *)(this + 0x38) + iVar2;
      }
    }
    else {
      iVar2 = (**(code **)(*local_1c[0] + 0x1c))();
      uVar1 = (**(code **)(*local_1c[0] + 0x20))();
      (**(code **)(*local_1c[0] + 0x34))
                (local_1c[0],(ulonglong)*(uint *)(this + 0x34) / (uVar1 & 0xffffffff));
      (**(code **)(*local_1c[0] + 0x38))
                (local_1c[0],
                 (ulonglong)(uint)(*(int *)(this + 0x34) + iVar2) / (uVar1 & 0xffffffff) - 1);
      *(int *)(this + 0x34) = *(int *)(this + 0x34) + iVar2;
    }
    (**(code **)(*local_1c[0] + 0x2c))(local_1c[0],(longlong)(int)this);
    local_20 = (uint)local_20._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 0x28,local_1c,local_20);
    return 1;
  }
  return 0;
}


