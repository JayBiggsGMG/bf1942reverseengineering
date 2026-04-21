/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIInformationGrid::removeInfo
 * Entry: 0066e3d8
 * Naming: semantic
 */


/* dice::bf::ai::AIInformationGrid::removeInfo(unsigned int) */

void __thiscall dice::bf::ai::AIInformationGrid::removeInfo(AIInformationGrid *this,uint param_1)

{
  void *pvVar1;
  uint uStack0000001c;
  uint local_20 [8];
  
  uStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::find<unsigned_int>(local_20);
  removeElementFromCells(this,uStack0000001c,*(InfoInfo **)(local_20[0] + 0x10));
  pvVar1 = *(void **)(local_20[0] + 0x10);
  if (pvVar1 != (void *)0x0) {
    if (InfoInfo::s_pool == 0x10) {
      if (DAT_00a9634c == (int *)0x0) {
        DAT_00a9634c = (int *)((int)pvVar1 + -4);
        DAT_00a96350 = DAT_00a9634c;
      }
      else {
        *DAT_00a96350 = (int)pvVar1 + -4;
        DAT_00a96350 = (int *)*DAT_00a96350;
      }
      *DAT_00a96350 = 0;
    }
    else {
      operator_delete(pvVar1);
    }
  }
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
           *)((longlong)(int)this + 0x28),local_20[0]);
  return;
}


