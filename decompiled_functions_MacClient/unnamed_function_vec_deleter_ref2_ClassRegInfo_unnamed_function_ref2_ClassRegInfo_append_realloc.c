/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::append_realloc
 * Entry: 007f1a44
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::ClassRegInfo, std::allocator<dice::ref2::ClassRegInfo>
   >::append_realloc(unsigned long, dice::ref2::ClassRegInfo const&, Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::
     append_realloc(__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>
                    *param_1,ulong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  void *local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  iVar4 = grow_by(param_1,param_2);
  local_30 = (void *)0x0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  pvVar5 = operator_new(iVar4 * 0x14);
  if (pvVar5 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  uVar1 = *param_3;
  uVar2 = param_3[4];
  local_24 = *(int *)(param_1 + 4);
  puVar6 = (undefined4 *)((int)pvVar5 + local_24 * 0x14);
  local_30 = pvVar5;
  local_28 = iVar4;
  for (; param_2 != 0; param_2 = param_2 - 1) {
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = uVar1;
      string::string((string *)(puVar6 + 1),(string *)(param_3 + 1));
      puVar6[4] = uVar2;
    }
    puVar6 = puVar6 + 5;
    local_2c = local_2c + 1;
  }
  puVar6 = *(undefined4 **)param_1;
  puVar9 = puVar6 + *(int *)(param_1 + 4) * 5;
  puVar8 = (undefined4 *)((int)local_30 + *(int *)(param_1 + 4) * 0x14);
  while( true ) {
    if (puVar9 <= puVar6) break;
    puVar7 = puVar8 + -5;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = puVar9[-5];
      string::string((string *)(puVar8 + -4),(string *)(puVar9 + -4));
      puVar8[-1] = puVar9[-1];
    }
    local_24 = local_24 + -1;
    local_2c = local_2c + 1;
    puVar9 = puVar9 + -5;
    puVar8 = puVar7;
  }
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 8) = local_28;
  uVar2 = *(undefined4 *)param_1;
  *(void **)param_1 = local_30;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 4) = local_2c;
  local_30 = (void *)uVar2;
  local_2c = uVar3;
  local_28 = uVar1;
  __vec_deleter_helper<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::
  ~__vec_deleter_helper
            ((__vec_deleter_helper<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>
              *)&local_30);
  return;
}


