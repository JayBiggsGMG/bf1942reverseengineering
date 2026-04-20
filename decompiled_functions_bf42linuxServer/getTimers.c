// Original: getTimers
// Cleaned: getTimers
// Address: 0x08377370


/* dice::ref2::Profiler::getTimers(dice::ref2::Profiler::Timer*, std::map<unsigned long long,
   unsigned int, std::less<unsigned long long>, std::allocator<std::pair<unsigned long long const,
   unsigned int> > >&) */

void __thiscall dice::ref2::Profiler::getTimers(Profiler *this,Timer *param_1,map *param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  Profiler *pPVar5;
  uint uVar6;
  int local_7c [4];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_5c;
  int local_4c [4];
  int local_3c;
  int local_2c [7];
  
  uVar6 = 0;
  uVar4 = *(uint *)(this + 0xccc);
  if (uVar4 != 0) {
    pPVar5 = this + 0x440;
    do {
      iVar1 = *(int *)(param_1 + uVar6 * 4 + 0x40);
      if (((iVar1 != 0) && (((byte)pPVar5[4] & 1) != 0)) && (*(int *)(*(int *)pPVar5 + -0xc) != 0))
      {
        std::
        _Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,unsigned_int>,std::_Select1st<std::pair<unsigned_long_long_const,unsigned_int>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,unsigned_int>>>
        ::lower_bound((ulonglong *)local_2c);
        bVar3 = false;
        local_3c = *(int *)param_2;
        if (local_2c[0] == local_3c) {
LAB_08377446:
          bVar3 = true;
        }
        else {
          bVar2 = true;
          if ((*(uint *)(local_2c[0] + 0x14) <= *(uint *)(iVar1 + 0xc)) &&
             ((*(uint *)(local_2c[0] + 0x14) < *(uint *)(iVar1 + 0xc) ||
              (*(uint *)(local_2c[0] + 0x10) <= *(uint *)(iVar1 + 8))))) {
            bVar2 = false;
          }
          if (bVar2) goto LAB_08377446;
        }
        if (bVar3) {
          local_5c = local_2c[0];
          local_68 = *(undefined4 *)(iVar1 + 0xc);
          local_6c = *(undefined4 *)(iVar1 + 8);
          local_7c[0] = local_2c[0];
          local_64 = 0;
          std::
          _Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,unsigned_int>,std::_Select1st<std::pair<unsigned_long_long_const,unsigned_int>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,unsigned_int>>>
          ::insert_unique(local_4c,param_2,local_7c,&local_6c);
          local_2c[0] = local_4c[0];
        }
        *(uint *)(local_2c[0] + 0x18) = uVar6;
        uVar4 = *(uint *)(this + 0xccc);
      }
      uVar6 = uVar6 + 1;
      pPVar5 = pPVar5 + 8;
    } while (uVar6 < uVar4);
  }
  return;
}

