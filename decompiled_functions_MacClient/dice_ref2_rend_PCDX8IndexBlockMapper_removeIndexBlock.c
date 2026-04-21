/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlockMapper::removeIndexBlock
 * Entry: 00233a70
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlockMapper::removeIndexBlock(dice::ref2::rend::IDX8IndexBlockImpl*)
    */

void __thiscall
dice::ref2::rend::PCDX8IndexBlockMapper::removeIndexBlock
          (PCDX8IndexBlockMapper *this,IDX8IndexBlockImpl *param_1)

{
  ulonglong uVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint local_20;
  
  if (param_1 != (IDX8IndexBlockImpl *)0x0) {
    uVar3 = (ulonglong)*(uint *)(this + 0x28);
    uVar1 = uVar3 + ((ulonglong)*(uint *)(this + 0x2c) & 0x3fffffff) * 4;
    uVar4 = ((uVar1 + 7) - uVar3 << 0x20) >> 0x23;
    if (uVar3 < (uVar1 & 0xffffffff)) {
      do {
        if ((IDX8IndexBlockImpl *)*(int *)uVar3 == param_1) {
          local_20 = (uint)local_20._1_3_;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
                    ((longlong)(int)this + 0x28,uVar3,local_20);
          if ((*(uint *)(this + 0x1c) & 0x20) == 0) {
            iVar2 = (**(code **)(*(int *)param_1 + 0x1c))(param_1);
            *(int *)(this + 0x34) = *(int *)(this + 0x34) - iVar2;
          }
          else {
            iVar2 = (**(code **)(*(int *)param_1 + 0x1c))(param_1);
            *(int *)(this + 0x38) = *(int *)(this + 0x38) - iVar2;
          }
          (**(code **)(**(int **)(this + 0x10) + 0x48))(*(int **)(this + 0x10),param_1);
          return;
        }
        uVar3 = uVar3 + 8;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  return;
}


