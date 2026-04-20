// Original: operator=
// Cleaned: operator
// Address: 0x080D87F0


/* std::vector<std::string, std::allocator<std::string >
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<std::string, std::allocator<std::string > > const&) */

vector<std::string,std::allocator<std::string>> * __thiscall
std::vector<std::string,std::allocator<std::string>>::operator=
          (vector<std::string,std::allocator<std::string>> *this,vector *param_1)

{
  int iVar1;
  int *piVar2;
  string *psVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  string *this_00;
  uint in_stack_ffffffc0;
  uint uVar7;
  int local_38;
  
  if (param_1 != (vector *)this) {
    iVar5 = *(int *)(param_1 + 4);
    iVar1 = *(int *)param_1;
    uVar4 = iVar5 - iVar1 >> 2;
    this_00 = *(string **)this;
    if ((uint)(*(int *)(this + 8) - (int)this_00 >> 2) < uVar4) {
      local_38 = 0;
      if (uVar4 != 0) {
        local_38 = __default_alloc_template<true,0>::allocate(uVar4 << 2);
      }
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                (iVar1,iVar5,local_38,in_stack_ffffffc0 & 0xffff0000);
      piVar6 = *(int **)this;
      piVar2 = *(int **)(this + 4);
      if (piVar6 != piVar2) {
        do {
          iVar5 = *piVar6;
          piVar6 = piVar6 + 1;
          string::_Rep::_M_dispose((allocator *)(iVar5 + -0xc));
        } while (piVar6 != piVar2);
        piVar6 = *(int **)this;
      }
      iVar5 = *(int *)(this + 8) - (int)piVar6 >> 2;
      if (iVar5 != 0) {
        __default_alloc_template<true,0>::deallocate(piVar6,iVar5 << 2);
      }
      *(int *)this = local_38;
      *(uint *)(this + 8) = local_38 + uVar4 * 4;
    }
    else {
      uVar7 = uVar4;
      if ((uint)(*(int *)(this + 4) - (int)this_00 >> 2) < uVar4) {
        uVar7 = in_stack_ffffffc0 & 0xffff0000;
        __copy<std::string_const*,std::string*>
                  (iVar1,(*(int *)(this + 4) - (int)this_00 & 0xfffffffcU) + *(int *)param_1,
                   *(undefined4 *)this,uVar7);
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                  ((*(int *)(this + 4) - *(int *)this & 0xfffffffcU) + *(int *)param_1,
                   *(undefined4 *)(param_1 + 4),*(int *)(this + 4),uVar7 & 0xffff0000);
      }
      else {
        for (; 0 < (int)uVar7; uVar7 = uVar7 - 1) {
          string::assign(this_00);
          this_00 = this_00 + 4;
        }
        psVar3 = *(string **)(this + 4);
        for (; this_00 != psVar3; this_00 = this_00 + 4) {
          string::~string(this_00);
        }
      }
    }
    *(uint *)(this + 4) = *(int *)this + uVar4 * 4;
  }
  return this;
}

