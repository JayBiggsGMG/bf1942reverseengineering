// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x08421110


/* std::vector<dice::ref2::io::AsyncMultiStream::Entry,
   std::allocator<dice::ref2::io::AsyncMultiStream::Entry>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::ref2::io::AsyncMultiStream::Entry*,
   std::vector<dice::ref2::io::AsyncMultiStream::Entry,
   std::allocator<dice::ref2::io::AsyncMultiStream::Entry> > >,
   dice::ref2::io::AsyncMultiStream::Entry const&) */

void __thiscall
std::
vector<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>
::_M_insert_aux(vector<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>
                *this,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult> *pSVar2;
  SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult> *this_00;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint in_stack_ffffff94;
  undefined4 *local_50;
  int local_4c;
  int *local_40;
  int *local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined1 local_28;
  
  piVar1 = *(int **)(this + 4);
  if (piVar1 == *(int **)(this + 8)) {
    iVar3 = (int)piVar1 - *(int *)this >> 3;
    local_4c = 1;
    if (iVar3 * -0x55555555 != 0) {
      local_4c = iVar3 * 0x55555556;
    }
    local_50 = (undefined4 *)0x0;
    if (local_4c != 0) {
      in_stack_ffffff94 = local_4c * 0x18;
      local_50 = (undefined4 *)__default_alloc_template<true,0>::allocate(in_stack_ffffff94);
    }
    puVar4 = local_50;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::AsyncMultiStream::Entry*,std::vector<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::AsyncMultiStream::Entry*,std::vector<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>>>
              (&local_40,*(undefined4 *)this,param_2,local_50,in_stack_ffffff94 & 0xffff0000);
    piVar1 = local_40;
    if (local_40 != (int *)0x0) {
      puVar5 = (undefined4 *)*param_3;
      *local_40 = (int)puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)*puVar5)(puVar5);
        puVar4 = puVar5;
      }
      piVar1[1] = param_3[1];
      piVar1[2] = param_3[2];
      piVar1[3] = param_3[3];
      piVar1[4] = param_3[4];
      *(char *)(piVar1 + 5) = (char)param_3[5];
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::AsyncMultiStream::Entry*,std::vector<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::AsyncMultiStream::Entry*,std::vector<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>>>
              (&local_40,param_2,*(undefined4 *)(this + 4),piVar1 + 6,(uint)puVar4 & 0xffff0000);
    pSVar2 = *(SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult> **)
              (this + 4);
    for (this_00 = *(SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult> **)
                    this; this_00 != pSVar2; this_00 = this_00 + 0x18) {
      dice::ref2::SmartItf<dice::ref2::io::IAsyncResult,&dice::ref2::io::IID_IAsyncResult>::
      ~SmartItf(this_00);
    }
    iVar3 = *(int *)(this + 8) - (int)*(void **)this >> 3;
    if (iVar3 * -0x55555555 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar3 * 8);
    }
    *(int **)(this + 4) = local_40;
    *(undefined4 **)this = local_50;
    *(undefined4 **)(this + 8) = local_50 + local_4c * 6;
  }
  else {
    iVar3 = 0;
    if (piVar1 != (int *)0x0) {
      puVar4 = (undefined4 *)piVar1[-6];
      *piVar1 = (int)puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)(puVar4);
      }
      piVar1[1] = piVar1[-5];
      piVar1[2] = piVar1[-4];
      piVar1[3] = piVar1[-3];
      piVar1[4] = piVar1[-2];
      *(char *)(piVar1 + 5) = (char)piVar1[-1];
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 0x18;
    local_3c = (int *)*param_3;
    if (local_3c != (int *)0x0) {
      (**(code **)*local_3c)(local_3c);
    }
    local_38 = param_3[1];
    local_34 = param_3[2];
    local_30 = param_3[3];
    local_2c = param_3[4];
    local_28 = (undefined1)param_3[5];
    puVar4 = (undefined4 *)(*(int *)(this + 4) + -0x30);
    iVar3 = ((int)puVar4 - (int)param_2 >> 3) * -0x55555555;
    puVar5 = (undefined4 *)(*(int *)(this + 4) + -0x18);
    for (; 0 < iVar3; iVar3 = iVar3 + -1) {
      puVar5[-6] = puVar4[-6];
      puVar5[-5] = puVar4[-5];
      puVar5[-4] = puVar4[-4];
      puVar5[-3] = puVar4[-3];
      puVar5[-2] = puVar4[-2];
      *(undefined1 *)(puVar5 + -1) = *(undefined1 *)(puVar4 + -1);
      puVar4 = puVar4 + -6;
      puVar5 = puVar5 + -6;
    }
    *param_2 = local_3c;
    param_2[1] = local_38;
    param_2[2] = local_34;
    param_2[3] = local_30;
    param_2[4] = local_2c;
    *(undefined1 *)(param_2 + 5) = local_28;
    if (local_3c != (int *)0x0) {
      (**(code **)(*local_3c + 4))(local_3c);
    }
  }
  return;
}

