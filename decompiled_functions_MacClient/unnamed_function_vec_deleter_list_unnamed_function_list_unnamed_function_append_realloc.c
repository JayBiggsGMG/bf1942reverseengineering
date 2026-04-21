/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>::append_realloc
 * Entry: 008e5694
 * Naming: semantic
 */


/* std::__vec_deleter<std::list<unsigned short, std::allocator<unsigned short> >,
   std::allocator<std::list<unsigned short, std::allocator<unsigned short> > >
   >::append_realloc(unsigned long, std::list<unsigned short, std::allocator<unsigned short> >
   const&, Metrowerks::int2type<1>) */

void std::
     __vec_deleter<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>
     ::append_realloc(__vec_deleter<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>
                      *param_1,ulong param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  __list_imp<unsigned_short,std::allocator<unsigned_short>> *p_Var9;
  longlong lVar7;
  ulonglong uVar8;
  void *local_30;
  int local_2c;
  int local_28;
  uint local_24;
  
  iVar5 = grow_by(param_1,param_2);
  local_30 = (void *)0x0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  pvVar6 = operator_new(iVar5 * 0xc);
  if ((longlong)(int)pvVar6 == 0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  uVar1 = *(undefined4 *)(param_3 + 8);
  local_24 = *(uint *)(param_1 + 4);
  _p_Var9 = (__list_imp<unsigned_short,std::allocator<unsigned_short>> *)
            ((longlong)(int)pvVar6 + (ulonglong)local_24 * 0xc);
  local_30 = pvVar6;
  local_28 = iVar5;
  for (; param_2 != 0; param_2 = param_2 - 1) {
    if (((ulonglong)_p_Var9 & 0xffffffff) != 0) {
      __list_deleter<unsigned_short,std::allocator<unsigned_short>>::__list_deleter
                (SUB84(_p_Var9,0));
      __list_imp<unsigned_short,std::allocator<unsigned_short>>::
      init<std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::generic_iterator<(__bool8)1>>
                (_p_Var9,uVar1,param_3 + 4);
    }
    _p_Var9 = _p_Var9 + 0xc;
    local_2c = local_2c + 1;
  }
  uVar2 = *(uint *)param_1;
  uVar8 = (ulonglong)uVar2 + (ulonglong)*(uint *)(param_1 + 4) * 0xc;
  lVar7 = ZEXT48(local_30) + (ulonglong)*(uint *)(param_1 + 4) * 0xc;
  while( true ) {
    if ((uVar8 & 0xffffffff) <= (ulonglong)uVar2) break;
    lVar7 = lVar7 + -0xc;
    if (lVar7 != 0) {
      __list_deleter<unsigned_short,std::allocator<unsigned_short>>::__list_deleter
                ((__list_deleter<unsigned_short,std::allocator<unsigned_short>> *)lVar7);
    }
    uVar8 = uVar8 - 0xc;
    __list_deleter<unsigned_short,std::allocator<unsigned_short>>::swap
              ((__list_deleter<unsigned_short,std::allocator<unsigned_short>> *)lVar7,
               (__list_deleter *)uVar8);
    local_24 = local_24 - 1;
    local_2c = local_2c + 1;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 8) = local_28;
  uVar3 = *(undefined4 *)param_1;
  *(void **)param_1 = local_30;
  uVar4 = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 4) = local_2c;
  local_30 = (void *)uVar3;
  local_2c = uVar4;
  local_28 = uVar1;
  __vec_deleter_helper<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>
  ::~__vec_deleter_helper
            ((__vec_deleter_helper<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>
              *)&local_30);
  return;
}


