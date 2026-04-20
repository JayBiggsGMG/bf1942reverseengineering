/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io11FileManager23findAllMatchingArchivesERKSsRSt6vectorIPS6_IPNS1_8IArchiveESaIS8_EESaISL_EE
 * Entry: 00287ed0
 * Naming: semantic
 */


void __ZN4dice4ref22io11FileManager23findAllMatchingArchivesERKSsRSt6vectorIPS6_IPNS1_8IArchiveESaIS8_EESaISL_EE
               (int param_1,string *param_2,undefined8 param_3)

{
  string sVar1;
  ulonglong uVar2;
  longlong lVar3;
  __tree_node_base *p_Var4;
  int iVar5;
  string *psVar6;
  uint uVar7;
  uint local_40;
  uint local_3c;
  __tree_node_base *local_38;
  __tree_node_base *local_34;
  __tree_node_base *local_30;
  string asStack_2c [44];
  
  if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
    uVar2 = (ulonglong)(byte)*param_2 & 0x7f;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(param_2 + 4);
  }
  if (uVar2 != 0) {
    std::string::string(asStack_2c,param_2);
    FUN_00287c1c(asStack_2c);
    local_38 = *(__tree_node_base **)(param_1 + 0x10);
    sVar1 = *param_2;
    while (local_38 != (__tree_node_base *)(param_1 + 0xc)) {
      uVar2 = (ulonglong)(LZCOUNT((uint)((byte)local_38[0xc] >> 7)) << 0x20) >> 0x25;
      if (uVar2 == 0) {
        uVar7 = *(uint *)(local_38 + 0x10);
      }
      else {
        uVar7 = (byte)local_38[0xc] & 0x7f;
      }
      if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 == 0) {
        psVar6 = param_2 + 1;
      }
      else {
        psVar6 = *(string **)(param_2 + 8);
      }
      if (uVar2 == 0) {
        p_Var4 = *(__tree_node_base **)(local_38 + 0x14);
      }
      else {
        p_Var4 = local_38 + 0xd;
      }
      iVar5 = _strnicmp(p_Var4,psVar6,uVar7);
      if (iVar5 == 0) {
        local_40 = local_40 & 0xffffff;
        local_34 = local_38 + 0x18;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (param_3,&local_34,local_40);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_38);
    }
    if (local_38 == (__tree_node_base *)(param_1 + 0xc)) {
      sVar1 = *param_2;
      local_38 = *(__tree_node_base **)(param_1 + 0x10);
      lVar3 = LZCOUNT((uint)((byte)sVar1 >> 7));
      while (local_38 != (__tree_node_base *)(param_1 + 0xc)) {
        if ((ulonglong)(lVar3 << 0x20) >> 0x25 == 0) {
          uVar7 = *(uint *)(param_2 + 4);
        }
        else {
          uVar7 = (byte)sVar1 & 0x7f;
        }
        if ((ulonglong)(lVar3 << 0x20) >> 0x25 == 0) {
          psVar6 = *(string **)(param_2 + 8);
        }
        else {
          psVar6 = param_2 + 1;
        }
        if (((ulonglong)(byte)local_38[0xc] << 0x20) >> 0x27 == 0) {
          p_Var4 = local_38 + 0xd;
        }
        else {
          p_Var4 = *(__tree_node_base **)(local_38 + 0x14);
        }
        iVar5 = _strnicmp(p_Var4,psVar6,uVar7);
        if (iVar5 == 0) {
          local_3c = local_3c & 0xffffff;
          local_30 = local_38 + 0x18;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (param_3,&local_30,local_3c);
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_38);
      }
      if (local_38 == (__tree_node_base *)(param_1 + 0xc)) {
        std::string::~string(asStack_2c);
        return;
      }
    }
    std::string::~string(asStack_2c);
  }
  return;
}


