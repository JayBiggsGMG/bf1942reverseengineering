/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepot::reset
 * Entry: 001611ec
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepot::reset() */

void __thiscall dice::ref2::world::SupplyDepot::reset(SupplyDepot *this)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  uint local_40;
  uint local_3c;
  
  iVar1 = *(int *)(this + 0x10c);
  if (this + 0x114 != (SupplyDepot *)(iVar1 + 400)) {
    local_40 = local_40 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
              (this + 0x114,(ulonglong)*(uint *)(iVar1 + 400),
               (ulonglong)*(uint *)(iVar1 + 400) +
               ((ulonglong)*(uint *)(iVar1 + 0x194) & 0x3fffffff) * 4,local_40);
  }
  iVar1 = 0;
  for (uVar2 = 0; uVar2 < *(uint *)(this + 0x118); uVar2 = uVar2 + 1) {
    *(float *)(*(int *)(this + 300) + iVar1) = 0.0;
    iVar1 = iVar1 + 4;
  }
  *(int *)(this + 0x138) = (int)*(float *)(*(int *)(this + 0x10c) + 0x1d4);
  iVar1 = *(int *)(this + 0x10c);
  if (this + 0x13c != (SupplyDepot *)(iVar1 + 0x1ec)) {
    local_3c = local_3c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
              (this + 0x13c,(ulonglong)*(uint *)(iVar1 + 0x1ec),
               (ulonglong)*(uint *)(iVar1 + 0x1ec) +
               ((ulonglong)*(uint *)(iVar1 + 0x1f0) & 0x3fffffff) * 4,local_3c);
  }
  if (*(float *)(*(int *)(this + 0x10c) + 0x1cc) == 0.0) {
    this[0x15a] = (SupplyDepot)0x0;
  }
  else {
    this[0x15a] = (SupplyDepot)0x1;
  }
  if (*(int *)(this + 0x140) == 0) {
    this[0x158] = (SupplyDepot)0x0;
  }
  else {
    this[0x158] = (SupplyDepot)0x1;
  }
  dVar3 = (double)_g_simulationFps;
  iVar1 = _rand();
  *(float *)(this + 0x15c) =
       (float)((double)(float)((double)CONCAT44(0x43300000,
                                                iVar1 - (iVar1 / (int)dVar3) * (int)dVar3 ^
                                                0x80000000) - 4503601774854144.0) / dVar3);
  return;
}


