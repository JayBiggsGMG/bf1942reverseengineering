/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::setNVehiclesTypes
 * Entry: 00725304
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::setNVehiclesTypes(int) */

void __thiscall dice::bf::ai::AISettings::setNVehiclesTypes(AISettings *this,int param_1)

{
  ulonglong uVar1;
  uint local_10;
  
  *(int *)(this + 0xc) = param_1;
  uVar1 = (ulonglong)*(uint *)(this + 100);
  if (uVar1 < (uint)param_1) {
    local_10 = (uint)local_10._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              ((longlong)(int)this + 0x60,(longlong)param_1 - uVar1,&DAT_00945a80,local_10);
  }
  else if ((uint)param_1 < uVar1) {
    *(int *)(this + 100) = param_1;
  }
  return;
}


