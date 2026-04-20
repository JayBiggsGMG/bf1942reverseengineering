/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterISsSaISsEE6assignIPKSsEEvT_S6_N10Metrowerks8int2typeILi0EEE
 * Entry: 0084e320
 * Naming: semantic
 */


void __ZNSt13__vec_deleterISsSaISsEE6assignIPKSsEEvT_S6_N10Metrowerks8int2typeILi0EEE
               (__vec_deleter<std::string,std::allocator<std::string>> *param_1,string *param_2,
               string *param_3)

{
  uint uVar1;
  __vec_deleter<std::string,std::allocator<std::string>> *p_Var3;
  ulonglong uVar2;
  string *psVar4;
  string *psVar5;
  ulonglong uVar6;
  ulong uVar7;
  uint local_30;
  ulong local_2c [11];
  
  uVar1 = (int)param_3 - (int)param_2;
  uVar6 = (longlong)((int)uVar1 / 0xc + ((int)uVar1 >> 0x1f)) + (ulonglong)(uVar1 >> 0x1f);
  uVar7 = (ulong)uVar6;
  local_2c[0] = uVar7;
  if ((ulonglong)*(uint *)(param_1 + 8) < (uVar6 & 0xffffffff)) {
    std::__vec_deleter<std::string,std::allocator<std::string>>::reallocate_nocopy(param_1,uVar7);
    psVar5 = *(string **)param_1;
    for (; param_2 != param_3; param_2 = param_2 + 0xc) {
      if (psVar5 != (string *)0x0) {
        std::string::string(psVar5,param_2);
      }
      psVar5 = psVar5 + 0xc;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  else {
    if ((ulonglong)*(uint *)(param_1 + 4) < (uVar6 & 0xffffffff)) {
      p_Var3 = param_1 + 4;
    }
    else {
      p_Var3 = (__vec_deleter<std::string,std::allocator<std::string>> *)local_2c;
    }
    psVar5 = *(string **)param_1;
    psVar4 = param_2 + *(ulong *)p_Var3 * 0xc;
    for (; param_2 < psVar4; param_2 = param_2 + 0xc) {
      std::string::assign(psVar5,param_2);
      psVar5 = psVar5 + 0xc;
    }
    uVar2 = (ulonglong)*(uint *)(param_1 + 4);
    if ((uVar6 & 0xffffffff) < uVar2) {
      local_30 = (uint)local_30._1_3_;
      std::__vec_deleter<std::string,std::allocator<std::string>>::erase_at_end
                (param_1,uVar2 - uVar6,local_30);
    }
    else if (uVar2 < (uVar6 & 0xffffffff)) {
      local_2c[0] = uVar7 - *(uint *)(param_1 + 4);
      while (local_2c[0] != 0) {
        if (psVar5 != (string *)0x0) {
          std::string::string(psVar5,psVar4);
        }
        psVar4 = psVar4 + 0xc;
        psVar5 = psVar5 + 0xc;
        local_2c[0] = local_2c[0] + -1;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
    }
  }
  return;
}


