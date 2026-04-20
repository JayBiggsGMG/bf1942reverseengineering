// Original: postMessage
// Cleaned: postMessage
// Address: 0x0814DE00


/* dice::bf::PBFragmentManager::postMessage(unsigned char const*, unsigned int) */

undefined4 __thiscall
dice::bf::PBFragmentManager::postMessage(PBFragmentManager *this,uchar *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *__dest;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int local_158;
  
  uVar2 = 0;
  if (param_2 < 0x801) {
    iVar3 = (**(code **)(*game + 8))(game,IID_IGameServer,0,0);
    uVar6 = PBFM_MaxClientQueueSize;
    if (iVar3 != 0) {
      uVar6 = PBFM_MaxServerQueueSize;
    }
    uVar5 = 0;
    for (puVar1 = (undefined4 *)**(undefined4 **)this; puVar1 != *(undefined4 **)this;
        puVar1 = (undefined4 *)*puVar1) {
      uVar5 = uVar5 + 1;
    }
    uVar2 = 0;
    if (uVar5 < uVar6) {
      __dest = operator_new__(param_2);
      memcpy(__dest,param_1,param_2);
      iVar3 = *(int *)this;
      piVar4 = (int *)std::
                      __simple_alloc<std::_List_node<dice::bf::PBFragment>,std::__default_alloc_template<true,0>>
                      ::allocate(1);
      if (piVar4 != (int *)0xfffffff8) {
        piVar4[2] = (int)__dest;
        piVar4[3] = local_158;
        piVar4[4] = param_2;
        piVar4[5] = 0;
      }
      *piVar4 = iVar3;
      piVar4[1] = *(int *)(iVar3 + 4);
      **(undefined4 **)(iVar3 + 4) = piVar4;
      *(int **)(iVar3 + 4) = piVar4;
      uVar2 = 1;
    }
  }
  return uVar2;
}

