// Original: _M_initialize_map
// Cleaned: M::initialize
// Address: 0x081214D0


/* std::_Deque_base<dice::bf::DownloadManager::UploadQueueItem*,
   std::allocator<dice::bf::DownloadManager::UploadQueueItem*> >::_M_initialize_map(unsigned int) */

void __thiscall
std::
_Deque_base<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
::_M_initialize_map(_Deque_base<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
                    *this,uint param_1)

{
  int iVar1;
  UploadQueueItem ***pppUVar2;
  UploadQueueItem ***pppUVar3;
  uint uVar4;
  UploadQueueItem **ppUVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  uint *puVar9;
  uint local_34 [2];
  _Lock local_2c [28];
  
  puVar9 = local_34;
  local_34[1] = 8;
  iVar1 = (param_1 >> 7) + 1;
  local_34[0] = (param_1 >> 7) + 3;
  if (local_34[0] < 9) {
    puVar9 = local_34 + 1;
  }
  uVar4 = *puVar9;
  puVar6 = (undefined4 *)0x0;
  *(uint *)(this + 4) = uVar4;
  if (uVar4 != 0) {
    uVar4 = uVar4 * 4;
    if (__default_alloc_template<true,0>::_S_force_new == 0) {
      pcVar7 = getenv("GLIBCPP_FORCE_NEW");
      if (pcVar7 == (char *)0x0) {
        iVar8 = -1;
      }
      else {
        iVar8 = 1;
      }
      LOCK();
      __default_alloc_template<true,0>::_S_force_new =
           __default_alloc_template<true,0>::_S_force_new + iVar8;
      UNLOCK();
    }
    if ((uVar4 < 0x81) && (__default_alloc_template<true,0>::_S_force_new < 1)) {
      iVar8 = (uVar4 + 7 >> 3) * 4;
      __default_alloc_template<true,0>::_Lock::_Lock(local_2c);
      puVar6 = *(undefined4 **)(ios::vtable + iVar8 + 0xc);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)__default_alloc_template<true,0>::_S_refill(uVar4 + 7 & 0xfffffff8);
      }
      else {
        *(undefined4 *)(ios::vtable + iVar8 + 0xc) = *puVar6;
      }
      if (puVar6 == (undefined4 *)0x0) {
        __throw_bad_alloc();
      }
      __default_alloc_template<true,0>::_Lock::~_Lock(local_2c);
    }
    else {
      puVar6 = operator_new(uVar4);
    }
  }
  *(undefined4 **)this = puVar6;
  pppUVar2 = (UploadQueueItem ***)(puVar6 + ((uint)(*(int *)(this + 4) - iVar1) >> 1));
  pppUVar3 = pppUVar2 + iVar1;
  _M_create_nodes(this,pppUVar2,pppUVar3);
  *(UploadQueueItem ****)(this + 0x14) = pppUVar2;
  ppUVar5 = *pppUVar2;
  *(UploadQueueItem ***)(this + 0xc) = ppUVar5;
  *(UploadQueueItem ***)(this + 0x10) = ppUVar5 + 0x80;
  *(UploadQueueItem ****)(this + 0x24) = pppUVar3 + -1;
  ppUVar5 = pppUVar3[-1];
  *(UploadQueueItem ***)(this + 0x1c) = ppUVar5;
  *(UploadQueueItem ***)(this + 0x20) = ppUVar5 + 0x80;
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0xc);
  *(uint *)(this + 0x18) = *(int *)(this + 0x1c) + (param_1 & 0x7f) * 4;
  return;
}

