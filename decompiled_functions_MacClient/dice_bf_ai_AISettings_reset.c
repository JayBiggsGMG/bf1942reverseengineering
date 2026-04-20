/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::reset
 * Entry: 00725b00
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::reset() */

undefined8 __thiscall dice::bf::ai::AISettings::reset(AISettings *this)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint local_30;
  
  if (AIRadio::m_instance != (AIRadio *)0x0) {
    AIRadio::reset(AIRadio::m_instance);
  }
  if (*(int *)(this + 0x38) != 0) {
    iVar6 = 0;
    for (iVar4 = 0; iVar4 < *(int *)(this + 0xc); iVar4 = iVar4 + 1) {
      if (*(int *)(*(int *)(this + 0x38) + iVar6) != 0) {
        iVar5 = 0;
        for (iVar3 = 0; iVar3 < *(int *)(this + 0x10); iVar3 = iVar3 + 1) {
          piVar1 = *(int **)(*(int *)(iVar6 + *(int *)(this + 0x38)) + iVar5);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))();
          }
          iVar5 = iVar5 + 4;
        }
        operator_delete__(*(void **)(*(int *)(this + 0x38) + iVar6));
      }
      iVar6 = iVar6 + 4;
    }
    operator_delete__(*(void **)(this + 0x38));
  }
  if (*(int *)(this + 0x40) != 0) {
    iVar6 = 0;
    for (iVar4 = 0; iVar4 < *(int *)(this + 0xc); iVar4 = iVar4 + 1) {
      if (*(int *)(*(int *)(this + 0x40) + iVar6) != 0) {
        iVar5 = 0;
        for (iVar3 = 0; iVar3 < *(int *)(this + 0x10); iVar3 = iVar3 + 1) {
          pvVar2 = *(void **)(*(int *)(iVar6 + *(int *)(this + 0x40)) + iVar5);
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
          iVar5 = iVar5 + 4;
        }
        operator_delete__(*(void **)(*(int *)(this + 0x40) + iVar6));
      }
      iVar6 = iVar6 + 4;
    }
    operator_delete__(*(void **)(this + 0x40));
  }
  if (*(int *)(this + 0x44) != 0) {
    iVar4 = 0;
    for (iVar6 = 0; iVar6 < *(int *)(this + 0xc); iVar6 = iVar6 + 1) {
      if (*(int **)(*(int *)(this + 0x44) + iVar4) != (int *)0x0) {
        (**(code **)(**(int **)(*(int *)(this + 0x44) + iVar4) + 4))();
      }
      iVar4 = iVar4 + 4;
    }
    operator_delete__(*(void **)(this + 0x44));
  }
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::clear((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           *)(this + 0x7c));
  if (*(int *)(this + 0x8c) != 0) {
    local_30 = (uint)local_30._1_3_;
    std::__vec_deleter<std::string,std::allocator<std::string>>::erase_at_end
              ((longlong)(int)this + 0x88,*(int *)(this + 0x8c),local_30);
  }
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(float *)(this + 0x1c) = 600.0;
  *(float *)(this + 0x20) = 512.0;
  *(undefined4 *)(this + 0x2c) = 0x20;
  *(undefined4 *)(this + 0x30) = 0;
  *(float *)(this + 0x24) = 0.75;
  *(float *)(this + 0x28) = 2.0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  return 1;
}


