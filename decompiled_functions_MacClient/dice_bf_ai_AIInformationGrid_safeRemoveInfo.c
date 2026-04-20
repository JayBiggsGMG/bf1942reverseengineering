/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIInformationGrid::safeRemoveInfo
 * Entry: 0066e4bc
 * Naming: semantic
 */


/* dice::bf::ai::AIInformationGrid::safeRemoveInfo(unsigned int,
   dice::bf::ai::IAIInformationGridPredicate*) */

undefined8 __thiscall
dice::bf::ai::AIInformationGrid::safeRemoveInfo
          (AIInformationGrid *this,uint param_1,IAIInformationGridPredicate *param_2)

{
  void *pvVar1;
  int *piVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  uint uStack0000001c;
  AIInformationGrid *local_20 [8];
  
  uStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::find<unsigned_int>((uint *)local_20);
  if (local_20[0] == this + 0x2c) {
    uVar3 = 1;
  }
  else {
    if (((uStack0000001c & 0xffff) == 0) ||
       (piVar2 = (int *)(*informationManager + ((uStack0000001c & 0xffff) - 1) * 8),
       uStack0000001c >> 0x10 != (uint)*(ushort *)(piVar2 + 1))) {
      iVar5 = 0;
    }
    else {
      iVar5 = *piVar2;
    }
    if (((iVar5 == 0) || (param_2 == (IAIInformationGridPredicate *)0x0)) ||
       (cVar4 = (*(code *)**(undefined4 **)param_2)(param_2), cVar4 != '\0')) {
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
               *)(this + 0x28),local_20[0]);
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}


