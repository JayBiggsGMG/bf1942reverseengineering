/*
 * Program: Battlefield 1942
 * Function: FUN_002f3a18
 * Entry: 002f3a18
 * Naming: address-based
 */


void FUN_002f3a18(undefined8 param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  
  uVar8 = param_5 - param_3;
  uVar7 = param_4 - param_2;
  local_d0 = (uint)local_d0._1_3_;
  local_a0 = param_2;
  local_9c = param_3;
  std::__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::push_back
            (param_1,&local_a0,local_d0);
  if ((int)uVar7 < 0) {
    uVar7 = -uVar7;
    iVar3 = -1;
  }
  else {
    iVar3 = 1;
  }
  if ((int)uVar8 < 0) {
    uVar8 = -uVar8;
    iVar4 = -1;
  }
  else {
    iVar4 = 1;
  }
  iVar5 = (uVar7 & 0x7fffffff) * 2;
  iVar6 = (uVar8 & 0x7fffffff) * 2;
  if (iVar6 < iVar5) {
    uVar8 = uVar7;
    for (iVar2 = 0; iVar2 < (int)uVar7; iVar2 = iVar2 + 1) {
      uVar1 = uVar8 + iVar6;
      param_2 = param_2 + iVar3;
      if (iVar5 < (int)uVar1) {
        uVar1 = uVar1 + (uVar7 & 0x7fffffff) * -2;
        param_3 = param_3 + iVar4;
        if ((int)(uVar1 + uVar8) < iVar5) {
          local_6c = param_3 - iVar4;
          local_b8 = local_b8 & 0xffffff;
          local_70 = param_2;
          std::__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::push_back
                    (param_1,&local_70,local_b8);
        }
        else if (iVar5 < (int)(uVar1 + uVar8)) {
          local_68 = param_2 - iVar3;
          local_b4 = local_b4 & 0xffffff;
          local_64 = param_3;
          std::__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::push_back
                    (param_1,&local_68,local_b4);
        }
        else {
          local_5c = param_3 - iVar4;
          local_b0 = local_b0 & 0xffffff;
          local_60 = param_2;
          std::__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::push_back
                    (param_1,&local_60,local_b0);
          local_58 = param_2 - iVar3;
          local_ac = local_ac & 0xffffff;
          local_54 = param_3;
          std::__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::push_back
                    (param_1,&local_58,local_ac);
        }
      }
      local_a8 = local_a8 & 0xffffff;
      local_50 = param_2;
      local_4c = param_3;
      std::__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::push_back
                (param_1,&local_50,local_a8);
      uVar8 = uVar1;
    }
  }
  else {
    uVar7 = uVar8;
    for (iVar2 = 0; iVar2 < (int)uVar8; iVar2 = iVar2 + 1) {
      uVar1 = uVar7 + iVar5;
      param_3 = param_3 + iVar4;
      if (iVar6 < (int)uVar1) {
        uVar1 = uVar1 + (uVar8 & 0x7fffffff) * -2;
        param_2 = param_2 + iVar3;
        if ((int)(uVar1 + uVar7) < iVar6) {
          local_98 = param_2 - iVar3;
          local_cc = local_cc & 0xffffff;
          local_94 = param_3;
          std::__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::push_back
                    (param_1,&local_98,local_cc);
        }
        else if (iVar6 < (int)(uVar1 + uVar7)) {
          local_8c = param_3 - iVar4;
          local_c8 = local_c8 & 0xffffff;
          local_90 = param_2;
          std::__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::push_back
                    (param_1,&local_90,local_c8);
        }
        else {
          local_88 = param_2 - iVar3;
          local_c4 = local_c4 & 0xffffff;
          local_84 = param_3;
          std::__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::push_back
                    (param_1,&local_88,local_c4);
          local_7c = param_3 - iVar4;
          local_c0 = local_c0 & 0xffffff;
          local_80 = param_2;
          std::__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::push_back
                    (param_1,&local_80,local_c0);
        }
      }
      local_bc = local_bc & 0xffffff;
      local_78 = param_2;
      local_74 = param_3;
      std::__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::push_back
                (param_1,&local_78,local_bc);
      uVar7 = uVar1;
    }
  }
  return;
}


