// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x0814ADC0


/* std::vector<dice::bf::PrioInfo, std::allocator<dice::bf::PrioInfo>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,
   std::vector<dice::bf::PrioInfo, std::allocator<dice::bf::PrioInfo> > >, unsigned int,
   dice::bf::PrioInfo const&) */

void __thiscall
std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>::_M_fill_insert
          (vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>> *this,int param_2,
          uint param_3,string *param_4)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint *puVar6;
  undefined4 *puVar7;
  string *psVar8;
  undefined4 unaff_EBX;
  ushort uVar11;
  uint uVar9;
  string *psVar10;
  undefined4 *puVar12;
  undefined4 in_stack_ffffff94;
  ushort uVar13;
  _Lock *this_00;
  uint uVar14;
  uint local_48;
  string *local_44;
  undefined4 local_40;
  _Lock local_3c [16];
  int local_2c;
  undefined4 local_28;
  
  psVar8 = param_4;
  uVar11 = (ushort)((uint)unaff_EBX >> 0x10);
  uVar13 = (ushort)((uint)in_stack_ffffff94 >> 0x10);
  if (param_3 != 0) {
    if ((uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 3) < param_3) {
      puVar6 = &param_3;
      local_48 = *(int *)(this + 4) - *(int *)this >> 3;
      if (param_3 <= local_48) {
        puVar6 = &local_48;
      }
      puVar7 = (undefined4 *)0x0;
      iVar3 = local_48 + *puVar6;
      if (iVar3 != 0) {
        uVar9 = iVar3 * 8;
        if (__default_alloc_template<true,0>::_S_force_new == 0) {
          pcVar5 = getenv("GLIBCPP_FORCE_NEW");
          if (pcVar5 == (char *)0x0) {
            iVar4 = -1;
          }
          else {
            iVar4 = 1;
          }
          LOCK();
          __default_alloc_template<true,0>::_S_force_new =
               __default_alloc_template<true,0>::_S_force_new + iVar4;
          UNLOCK();
        }
        if ((uVar9 < 0x81) && (__default_alloc_template<true,0>::_S_force_new < 1)) {
          iVar4 = (uVar9 + 7 >> 3) * 4;
          __default_alloc_template<true,0>::_Lock::_Lock(local_3c);
          puVar7 = *(undefined4 **)(ios::vtable + iVar4 + 0xc);
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)__default_alloc_template<true,0>::_S_refill(uVar9);
          }
          else {
            *(undefined4 *)(ios::vtable + iVar4 + 0xc) = *puVar7;
          }
          if (puVar7 == (undefined4 *)0x0) {
            __throw_bad_alloc();
          }
          this_00 = local_3c;
          __default_alloc_template<true,0>::_Lock::~_Lock(this_00);
          uVar13 = (ushort)((uint)this_00 >> 0x10);
        }
        else {
          puVar7 = operator_new(uVar9);
          uVar13 = (ushort)(uVar9 >> 0x10);
        }
      }
      puVar12 = puVar7;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>>
                (&local_40,*(undefined4 *)this,param_2,puVar7,(uint)uVar13 << 0x10);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,unsigned_int,dice::bf::PrioInfo>
                (&local_40,local_40,param_3,psVar8,(uint)puVar12 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>>
                (&local_40,param_2,*(undefined4 *)(this + 4),local_40,(uint)psVar8 & 0xffff0000);
      psVar8 = *(string **)this;
      psVar2 = *(string **)(this + 4);
      if (psVar8 != psVar2) {
        do {
          psVar10 = psVar8 + 8;
          string::~string(psVar8);
          psVar8 = psVar10;
        } while (psVar10 != psVar2);
        psVar8 = *(string **)this;
      }
      iVar4 = *(int *)(this + 8) - (int)psVar8 >> 3;
      if (iVar4 != 0) {
        __default_alloc_template<true,0>::deallocate(psVar8,iVar4 << 3);
      }
      *(undefined4 **)this = puVar7;
      *(undefined4 *)(this + 4) = local_40;
      *(undefined4 **)(this + 8) = puVar7 + iVar3 * 2;
    }
    else {
      string::string((string *)&local_2c,param_4);
      local_28 = *(undefined4 *)(psVar8 + 4);
      psVar8 = *(string **)(this + 4);
      uVar9 = (int)psVar8 - param_2 >> 3;
      if (param_3 < uVar9) {
        __uninitialized_copy_aux<dice::bf::PrioInfo*,dice::bf::PrioInfo*>
                  (psVar8 + param_3 * -8,psVar8,psVar8,(uint)uVar11 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 8;
        iVar3 = (int)(psVar8 + param_3 * -8) - param_2 >> 3;
        local_44 = psVar8;
        psVar8 = psVar8 + param_3 * -8;
        for (; 0 < iVar3; iVar3 = iVar3 + -1) {
          string::assign(local_44 + -8);
          *(undefined4 *)(local_44 + -4) = *(undefined4 *)(psVar8 + -4);
          local_44 = local_44 + -8;
          psVar8 = psVar8 + -8;
        }
        psVar8 = (string *)(param_2 + param_3 * 8);
        uVar14 = param_3;
      }
      else {
        uVar14 = (uint)uVar11 << 0x10;
        __uninitialized_fill_n_aux<dice::bf::PrioInfo*,unsigned_int,dice::bf::PrioInfo>
                  (psVar8,param_3 - uVar9,&local_2c,uVar14);
        iVar3 = *(int *)(this + 4) + (param_3 - uVar9) * 8;
        *(int *)(this + 4) = iVar3;
        uVar14 = uVar14 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,dice::bf::PrioInfo*>
                  (param_2,psVar8,iVar3,uVar14);
        *(uint *)(this + 4) = *(int *)(this + 4) + uVar9 * 8;
      }
      fill<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,dice::bf::PrioInfo>
                (param_2,psVar8,&local_2c,uVar14);
      LOCK();
      piVar1 = (int *)(local_2c + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
      }
    }
  }
  return;
}

