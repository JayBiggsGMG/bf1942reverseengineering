/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>::destroy
 * Entry: 00893d08
 * Naming: semantic
 */


/* std::__deque_deleter<dice::bf::PacketStatus, std::allocator<dice::bf::PacketStatus>,
   (__bool8)0>::destroy(std::__deque_deleter_common<dice::bf::PacketStatus,
   std::allocator<dice::bf::PacketStatus> >::generic_iterator<(__bool8)0>,
   std::__deque_deleter_common<dice::bf::PacketStatus, std::allocator<dice::bf::PacketStatus> >) */

void __thiscall
std::__deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>::
destroy(undefined8 param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  float *pfVar6;
  ulonglong uVar7;
  int iVar8;
  float local_20;
  float local_1c;
  float local_18 [2];
  uint *local_10;
  uint *local_c;
  uint local_8;
  uint *local_4;
  
  if (param_2[4] != param_3[4]) {
    uVar3 = param_3[2];
    uVar1 = *param_2;
    uVar2 = *param_3 - uVar1;
    lVar5 = (longlong)((int)uVar2 >> 2) + (ulonglong)((int)uVar2 < 0 && (uVar2 & 3) != 0);
    if (*param_3 < uVar3) {
      if (uVar3 <= uVar1) {
        uVar3 = param_3[3] - param_3[1];
        lVar5 = lVar5 + (longlong)((int)uVar3 >> 2) +
                        (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0);
      }
    }
    else if (uVar1 < uVar3) {
      uVar3 = param_3[3] - param_3[1];
      lVar5 = lVar5 - ((longlong)((int)uVar3 >> 2) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0)
                      );
    }
    iVar4 = param_2[5] - param_2[4];
    uVar3 = param_2[4];
    iVar8 = param_3[5] - param_3[4];
    local_10 = (uint *)*param_2;
    local_4 = (uint *)param_2[3];
    local_8 = param_2[2];
    uVar1 = iVar4 / 0x19 + (iVar4 >> 0x1f);
    uVar2 = iVar8 / 0x19 + (iVar8 >> 0x1f);
    local_c = (uint *)param_2[1];
    iVar4 = (int)(param_2[5] - uVar3) / 0x19 + ((int)(param_2[5] - uVar3) >> 0x1f);
    local_18[0] = (float)(iVar4 - (iVar4 >> 0x1f));
    uVar7 = (longlong)(int)uVar1 + (ulonglong)(uVar1 >> 0x1f) +
            (lVar5 * 0x14 - ((longlong)(int)uVar2 + (ulonglong)(uVar2 >> 0x1f)));
    local_20 = (float)uVar7;
    local_1c = local_20;
    pfVar6 = &local_1c;
    if ((int)local_18[0] < (int)local_20) {
      pfVar6 = local_18;
    }
    iVar4 = uVar3 + (int)*pfVar6 * 0x19;
    while( true ) {
      uVar3 = iVar4 - uVar3;
      uVar7 = uVar7 - ((longlong)((int)uVar3 / 0x19 + ((int)uVar3 >> 0x1f)) +
                      (ulonglong)(uVar3 >> 0x1f));
      local_20 = (float)uVar7;
      if (uVar7 == 0) break;
      local_10 = local_10 + 1;
      if (local_10 == (uint *)param_2[3]) {
        local_10 = (uint *)param_2[1];
      }
      pfVar6 = &local_20;
      uVar3 = *local_10;
      if (0x14 < (uVar7 & 0xffffffff)) {
        pfVar6 = &__deque_deleter_common<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>
                  ::bufsize_;
      }
      iVar4 = uVar3 + (int)*pfVar6 * 0x19;
    }
  }
  return;
}


