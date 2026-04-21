/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>::append_realloc
 * Entry: 0084ae3c
 * Naming: semantic
 */


/* std::__vec_deleter<std::vector<int, std::allocator<int> >, std::allocator<std::vector<int,
   std::allocator<int> > > >::append_realloc(unsigned long, std::vector<int, std::allocator<int> >
   const&, Metrowerks::int2type<2>) */

void std::
     __vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
     ::append_realloc(__vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                      *param_1,ulong param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  uint local_40;
  void *local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar5 = grow_by(param_1,param_2);
  local_38 = (void *)0x0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  pvVar6 = operator_new(iVar5 * 0xc);
  if (pvVar6 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  uVar1 = param_3[1];
  uVar2 = *param_3;
  local_2c = *(int *)(param_1 + 4);
  puVar7 = (undefined4 *)((int)pvVar6 + local_2c * 0xc);
  local_38 = pvVar6;
  local_30 = iVar5;
  for (; param_2 != 0; param_2 = param_2 - 1) {
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      local_40 = local_40 & 0xffffff;
      __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
                (puVar7,(ulonglong)uVar2,(ulonglong)uVar2 + ((ulonglong)uVar1 & 0x3fffffff) * 4,
                 local_40);
    }
    puVar7 = puVar7 + 3;
    local_34 = local_34 + 1;
  }
  _memcpy(local_38,*(void **)param_1,*(int *)(param_1 + 4) * 0xc);
  iVar5 = local_34 + *(int *)(param_1 + 4);
  local_2c = local_2c - *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  uVar3 = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 8) = local_30;
  uVar4 = *(undefined4 *)param_1;
  *(void **)param_1 = local_38;
  local_34 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar5;
  local_38 = (void *)uVar4;
  local_30 = uVar3;
  __vec_deleter_helper<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
  ::~__vec_deleter_helper
            ((__vec_deleter_helper<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
              *)&local_38);
  return;
}


