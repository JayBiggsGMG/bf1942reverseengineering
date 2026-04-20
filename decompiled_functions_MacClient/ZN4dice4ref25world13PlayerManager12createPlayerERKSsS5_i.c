/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref25world13PlayerManager12createPlayerERKSsS5_i
 * Entry: 00033330
 * Naming: semantic
 */


undefined8
__ZN4dice4ref25world13PlayerManager12createPlayerERKSsS5_i
          (int *param_1,byte *param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  longlong lVar2;
  byte *pbVar4;
  int iVar5;
  undefined8 uVar3;
  __tree_node_base *p_Var6;
  uint uVar7;
  __tree_node_base *local_30 [12];
  
  bVar1 = *param_2;
  lVar2 = LZCOUNT((uint)(bVar1 >> 7));
  local_30[0] = (__tree_node_base *)param_1[0xe];
  while( true ) {
    if (local_30[0] == (__tree_node_base *)(param_1 + 0xd)) {
      return 0;
    }
    if ((ulonglong)(lVar2 << 0x20) >> 0x25 == 0) {
      uVar7 = *(uint *)(param_2 + 4);
    }
    else {
      uVar7 = bVar1 & 0x7f;
    }
    if (((ulonglong)(byte)local_30[0][0x10] << 0x20) >> 0x27 == 0) {
      p_Var6 = local_30[0] + 0x11;
    }
    else {
      p_Var6 = *(__tree_node_base **)(local_30[0] + 0x18);
    }
    if ((ulonglong)(lVar2 << 0x20) >> 0x25 == 0) {
      pbVar4 = *(byte **)(param_2 + 8);
    }
    else {
      pbVar4 = param_2 + 1;
    }
    iVar5 = _strnicmp(pbVar4,p_Var6,uVar7);
    if (iVar5 == 0) break;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_30);
  }
  uVar3 = (**(code **)(*param_1 + 0x44))(param_1,*(int *)(local_30[0] + 0xc),param_3,param_4);
  return uVar3;
}


