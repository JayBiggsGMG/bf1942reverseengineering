/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter_common<dice::ref2::io::Win32FileSystem::FileRequest,std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>>::make_iterator
 * Entry: 008521dc
 * Naming: semantic
 */


/* std::__deque_deleter_common<dice::ref2::io::Win32FileSystem::FileRequest,
   std::allocator<dice::ref2::io::Win32FileSystem::FileRequest> >::make_iterator(unsigned long) */

void std::
     __deque_deleter_common<dice::ref2::io::Win32FileSystem::FileRequest,std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>>
     ::make_iterator(ulong param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *in_r4;
  int in_r5;
  ulonglong uVar4;
  int iVar6;
  longlong lVar5;
  int *piVar7;
  int iVar8;
  int iVar9;
  
  iVar1 = in_r4[4];
  iVar2 = in_r4[3];
  iVar6 = iVar2 + *in_r4 * 4;
  iVar9 = iVar2 + in_r4[2] * 4;
  uVar3 = iVar6 - iVar2;
  lVar5 = (longlong)((int)uVar3 >> 2) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0);
  uVar3 = iVar9 - iVar2;
  uVar4 = (ulonglong)(uint)(in_r5 + iVar1) / 0x19 +
          (longlong)((int)uVar3 >> 2) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0);
  if ((longlong)uVar4 < 0) {
    uVar4 = uVar4 + lVar5;
  }
  else if ((int)lVar5 <= (int)uVar4) {
    uVar4 = uVar4 - lVar5;
  }
  piVar7 = (int *)(iVar2 + (int)((uVar4 & 0xffffffff) << 2));
  if (in_r4[1] == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *piVar7;
  }
  *(int **)param_1 = piVar7;
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar9;
  *(int *)(param_1 + 0xc) = iVar6;
  *(uint *)(param_1 + 0x10) = iVar8 + ((uint)(in_r5 + iVar1) % 0x19) * 0x14;
  *(int *)(param_1 + 0x14) = iVar8 + 500;
  return;
}


