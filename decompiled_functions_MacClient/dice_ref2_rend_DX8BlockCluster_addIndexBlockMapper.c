/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::addIndexBlockMapper
 * Entry: 0024dfe4
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::addIndexBlockMapper(dice::ref2::rend::IDX8IndexBlockMapperImpl*)
    */

void __thiscall
dice::ref2::rend::DX8BlockCluster::addIndexBlockMapper
          (DX8BlockCluster *this,IDX8IndexBlockMapperImpl *param_1)

{
  uint uVar2;
  ulonglong uVar1;
  IDX8IndexBlockMapperImpl *pIStack0000001c;
  undefined1 auStack_20 [4];
  int local_1c [7];
  
  pIStack0000001c = param_1;
  uVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  uVar1 = getIndexBlockMapperStdList(this,uVar2);
  if ((uVar1 & 0xffffffff) != 0) {
    local_1c[0] = (int)uVar1 + 4;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_20,uVar1,local_1c,&stack0x0000001c);
  }
  return;
}


