/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>,(__bool8)0>::destroy
 * Entry: 00892a9c
 * Naming: semantic
 */


/* std::__deque_deleter<dice::bf::GameClient::PlayerQueueItem,
   std::allocator<dice::bf::GameClient::PlayerQueueItem>,
   (__bool8)0>::destroy(std::__deque_deleter_common<dice::bf::GameClient::PlayerQueueItem,
   std::allocator<dice::bf::GameClient::PlayerQueueItem> >::generic_iterator<(__bool8)0>,
   std::__deque_deleter_common<dice::bf::GameClient::PlayerQueueItem,
   std::allocator<dice::bf::GameClient::PlayerQueueItem> >) */

void __thiscall
std::
__deque_deleter<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>,(__bool8)0>
::destroy(undefined8 param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  string *psVar8;
  string *this;
  float local_40;
  float local_3c;
  float local_38 [2];
  uint *local_30;
  uint *local_2c;
  uint local_28;
  uint *local_24;
  
  if (param_2[4] != param_3[4]) {
    uVar4 = param_3[2];
    uVar1 = *param_2;
    uVar3 = *param_3 - uVar1;
    iVar5 = ((int)uVar3 >> 2) + (uint)((int)uVar3 < 0 && (uVar3 & 3) != 0);
    if (*param_3 < uVar4) {
      if (uVar4 <= uVar1) {
        uVar4 = param_3[3] - param_3[1];
        iVar5 = iVar5 + ((int)uVar4 >> 2) + (uint)((int)uVar4 < 0 && (uVar4 & 3) != 0);
      }
    }
    else if (uVar1 < uVar4) {
      uVar4 = param_3[3] - param_3[1];
      iVar5 = iVar5 - (((int)uVar4 >> 2) + (uint)((int)uVar4 < 0 && (uVar4 & 3) != 0));
    }
    this = (string *)param_2[4];
    iVar7 = param_3[5] - param_3[4];
    local_30 = (uint *)*param_2;
    local_24 = (uint *)param_2[3];
    local_28 = param_2[2];
    iVar7 = iVar7 / 0x24 + (iVar7 >> 0x1f);
    local_2c = (uint *)param_2[1];
    iVar2 = (int)(param_2[5] - (int)this) / 0x24 + ((int)(param_2[5] - (int)this) >> 0x1f);
    local_38[0] = (float)(iVar2 - (iVar2 >> 0x1f));
    local_40 = (float)((int)(param_2[5] - param_2[4]) / 0x24 +
                      (iVar5 * 0xe - (iVar7 - (iVar7 >> 0x1f))));
    local_3c = local_40;
    pfVar6 = &local_3c;
    if ((int)local_38[0] < (int)local_40) {
      pfVar6 = local_38;
    }
    psVar8 = this + (int)*pfVar6 * 0x24;
    while( true ) {
      local_40 = (float)((int)local_40 - ((int)psVar8 - (int)this) / 0x24);
      for (; this < psVar8; this = this + 0x24) {
        string::~string(this);
      }
      if (local_40 == 0.0) break;
      local_30 = local_30 + 1;
      if (local_30 == local_24) {
        local_30 = local_2c;
      }
      pfVar6 = &local_40;
      this = (string *)*local_30;
      if ((uint)1.96182e-44 < (uint)local_40) {
        pfVar6 = &__deque_deleter_common<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>>
                  ::bufsize_;
      }
      psVar8 = this + (int)*pfVar6 * 0x24;
    }
  }
  return;
}


