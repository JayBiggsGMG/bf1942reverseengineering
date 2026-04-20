/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::append_realloc
 * Entry: 00808b10
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::SingletonRegInfo, std::allocator<dice::ref2::SingletonRegInfo>
   >::append_realloc(unsigned long, dice::ref2::SingletonRegInfo const&, Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
     append_realloc(__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>
                    *param_1,ulong param_2,string *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  string *psVar6;
  string *this;
  string *psVar7;
  string *psVar8;
  void *local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  iVar4 = grow_by(param_1,param_2);
  local_30 = (void *)0x0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  pvVar5 = operator_new(iVar4 * 0x18);
  if (pvVar5 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  uVar1 = *(undefined4 *)(param_3 + 0xc);
  uVar2 = *(undefined4 *)(param_3 + 0x10);
  local_24 = *(int *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_3 + 0x14);
  psVar6 = (string *)((int)pvVar5 + local_24 * 0x18);
  local_30 = pvVar5;
  local_28 = iVar4;
  for (; param_2 != 0; param_2 = param_2 - 1) {
    if (psVar6 != (string *)0x0) {
      string::string(psVar6,param_3);
      *(undefined4 *)(psVar6 + 0xc) = uVar1;
      *(undefined4 *)(psVar6 + 0x10) = uVar2;
      *(undefined4 *)(psVar6 + 0x14) = uVar3;
    }
    psVar6 = psVar6 + 0x18;
    local_2c = local_2c + 1;
  }
  psVar6 = *(string **)param_1;
  psVar8 = psVar6 + *(int *)(param_1 + 4) * 0x18;
  psVar7 = (string *)((int)local_30 + *(int *)(param_1 + 4) * 0x18);
  while( true ) {
    if (psVar8 <= psVar6) break;
    this = psVar7 + -0x18;
    if (this != (string *)0x0) {
      string::string(this,psVar8 + -0x18);
      *(undefined4 *)(psVar7 + -0xc) = *(undefined4 *)(psVar8 + -0xc);
      *(undefined4 *)(psVar7 + -8) = *(undefined4 *)(psVar8 + -8);
      *(undefined4 *)(psVar7 + -4) = *(undefined4 *)(psVar8 + -4);
    }
    local_24 = local_24 + -1;
    local_2c = local_2c + 1;
    psVar8 = psVar8 + -0x18;
    psVar7 = this;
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
  __vec_deleter_helper<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  ~__vec_deleter_helper
            ((__vec_deleter_helper<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>
              *)&local_30);
  return;
}


