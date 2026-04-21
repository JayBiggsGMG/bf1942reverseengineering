/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::getTimers
 * Entry: 003a2778
 * Naming: semantic
 */


/* dice::ref2::Profiler::getTimers(dice::ref2::Profiler::Timer*, std::map<unsigned long long,
   unsigned int, std::less<unsigned long long>, std::allocator<std::pair<unsigned long long const,
   unsigned int> > >&) */

void __thiscall dice::ref2::Profiler::getTimers(Profiler *this,Timer *param_1,map *param_2)

{
  ulonglong uVar1;
  pair *ppVar2;
  uint uVar3;
  Profiler *pPVar4;
  Profiler *pPVar5;
  Profiler *pPVar6;
  
  pPVar4 = this + 0x44c;
  pPVar5 = this + 0x440;
  pPVar6 = this;
  for (uVar3 = 0; uVar3 < *(uint *)(this + 0x14cc); uVar3 = uVar3 + 1) {
    if (*(int *)(param_1 + 0x40) != 0) {
      if (((byte)*pPVar4 & 1) != 0) {
        if (((ulonglong)(byte)*pPVar5 << 0x20) >> 0x27 == 0) {
          uVar1 = (ulonglong)(byte)*pPVar5 & 0x7f;
        }
        else {
          uVar1 = (ulonglong)*(uint *)(pPVar6 + 0x444);
        }
        if (uVar1 != 0) {
          ppVar2 = std::
                   __tree_deleter<std::pair<unsigned_long_long_const,unsigned_long>,std::__base_value_compare<unsigned_long_long,unsigned_long,std::less<unsigned_long_long>>,std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>
                   ::find_or_insert<unsigned_long_long,unsigned_long>
                             ((__tree_deleter<std::pair<unsigned_long_long_const,unsigned_long>,std::__base_value_compare<unsigned_long_long,unsigned_long,std::less<unsigned_long_long>>,std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>
                               *)param_2,(ulonglong *)(*(int *)(param_1 + 0x40) + 8));
          *(uint *)(ppVar2 + 8) = uVar3;
        }
      }
    }
    param_1 = param_1 + 4;
    pPVar4 = pPVar4 + 0x10;
    pPVar5 = pPVar5 + 0x10;
    pPVar6 = pPVar6 + 0x10;
  }
  return;
}


