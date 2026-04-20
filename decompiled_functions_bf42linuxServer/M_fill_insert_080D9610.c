// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x080D9610


/* std::vector<std::string, std::allocator<std::string >
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, unsigned int, std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::_M_fill_insert
          (vector<std::string,std::allocator<std::string>> *this,int param_2,uint param_3,
          string *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  string *psVar8;
  uint in_stack_ffffff94;
  ushort uVar9;
  uint local_4c;
  uint local_44;
  undefined4 local_40 [5];
  int local_2c [7];
  
  psVar8 = param_4;
  if (param_3 != 0) {
    uVar2 = *(int *)(this + 8) - *(int *)(this + 4) >> 2;
    if (uVar2 < param_3) {
      puVar5 = &param_3;
      local_44 = *(int *)(this + 4) - *(int *)this >> 2;
      if (param_3 <= local_44) {
        puVar5 = &local_44;
      }
      iVar3 = local_44 + *puVar5;
      local_4c = 0;
      if (iVar3 != 0) {
        in_stack_ffffff94 = iVar3 * 4;
        local_4c = __default_alloc_template<true,0>::allocate(in_stack_ffffff94);
      }
      uVar2 = local_4c;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
                (local_40,*(undefined4 *)this,param_2,local_4c,in_stack_ffffff94 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,unsigned_int,std::string>
                (local_40,local_40[0],param_3,psVar8,uVar2 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
                (local_40,param_2,*(undefined4 *)(this + 4),local_40[0],(uint)psVar8 & 0xffff0000);
      piVar6 = *(int **)this;
      piVar1 = *(int **)(this + 4);
      if (piVar6 != piVar1) {
        do {
          iVar4 = *piVar6;
          piVar6 = piVar6 + 1;
          string::_Rep::_M_dispose((allocator *)(iVar4 + -0xc));
        } while (piVar6 != piVar1);
        piVar6 = *(int **)this;
      }
      iVar4 = *(int *)(this + 8) - (int)piVar6 >> 2;
      if (iVar4 != 0) {
        __default_alloc_template<true,0>::deallocate(piVar6,iVar4 << 2);
      }
      *(uint *)this = local_4c;
      *(undefined4 *)(this + 4) = local_40[0];
      *(uint *)(this + 8) = local_4c + iVar3 * 4;
    }
    else {
      string::string((string *)local_2c,param_4);
      iVar3 = *(int *)(this + 4);
      uVar7 = iVar3 - param_2 >> 2;
      uVar9 = (ushort)(uVar2 >> 0x10);
      if (param_3 < uVar7) {
        uVar2 = (uint)uVar9 << 0x10;
        __uninitialized_copy_aux<std::string*,std::string*>(iVar3 + param_3 * -4,iVar3,iVar3,uVar2);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 4;
        __copy_backward<std::string*,std::string*>
                  (param_2,iVar3 + param_3 * -4,iVar3,uVar2 & 0xffff0000);
        iVar3 = param_2 + param_3 * 4;
      }
      else {
        uVar2 = (uint)uVar9 << 0x10;
        __uninitialized_fill_n_aux<std::string*,unsigned_int,std::string>
                  (iVar3,param_3 - uVar7,local_2c,uVar2);
        iVar4 = *(int *)(this + 4) + (param_3 - uVar7) * 4;
        *(int *)(this + 4) = iVar4;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                  (param_2,iVar3,iVar4,uVar2 & 0xffff0000);
        *(uint *)(this + 4) = *(int *)(this + 4) + uVar7 * 4;
      }
      fill<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,std::string>
                (param_2,iVar3,local_2c);
      LOCK();
      piVar6 = (int *)(local_2c[0] + -4);
      iVar3 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
    }
  }
  return;
}

