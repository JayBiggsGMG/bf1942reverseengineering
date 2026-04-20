/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter_common<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>>::make_iterator
 * Entry: 00892c88
 * Naming: semantic
 */


/* std::__deque_deleter_common<dice::bf::GameClient::PlayerQueueItem,
   std::allocator<dice::bf::GameClient::PlayerQueueItem> >::make_iterator(unsigned long) */

void std::
     __deque_deleter_common<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>>
     ::make_iterator(ulong param_1)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  int *in_r4;
  longlong in_r5;
  ulonglong uVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar1 = in_r4[3];
  uVar2 = in_r5 + (ulonglong)(uint)in_r4[4];
  uVar4 = (uVar2 & 0xffffffff) * 0x24924925 >> 0x20;
  iVar7 = iVar1 + *in_r4 * 4;
  iVar9 = iVar1 + in_r4[2] * 4;
  uVar3 = iVar7 - iVar1;
  lVar5 = (longlong)((int)uVar3 >> 2) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0);
  uVar3 = iVar9 - iVar1;
  uVar4 = ((((uVar2 - uVar4 << 0x20) >> 0x21) + uVar4 << 0x20) >> 0x23) +
          (longlong)((int)uVar3 >> 2) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0);
  if ((longlong)uVar4 < 0) {
    uVar4 = uVar4 + lVar5;
  }
  else if ((int)lVar5 <= (int)uVar4) {
    uVar4 = uVar4 - lVar5;
  }
  piVar6 = (int *)(iVar1 + (int)((uVar4 & 0xffffffff) << 2));
  if (in_r4[1] == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *piVar6;
  }
  *(int **)param_1 = piVar6;
  *(int *)(param_1 + 4) = iVar1;
  iVar1 = (int)((uVar2 & 0xffffffff) * 0x24924925 >> 0x20);
  *(int *)(param_1 + 8) = iVar9;
  *(int *)(param_1 + 0xc) = iVar7;
  *(uint *)(param_1 + 0x10) =
       iVar8 + ((int)uVar2 + (((uint)((int)uVar2 - iVar1) >> 1) + iVar1 >> 3) * -0xe) * 0x24;
  *(int *)(param_1 + 0x14) = iVar8 + 0x1f8;
  return;
}


