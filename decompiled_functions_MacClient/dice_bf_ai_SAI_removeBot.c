/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::removeBot
 * Entry: 00623724
 * Naming: semantic
 */


/* dice::bf::ai::SAI::removeBot(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::SAI::removeBot(SAI *this,Bot *param_1)

{
  SAI *pSVar1;
  void *pvVar2;
  int iVar3;
  ulonglong uVar4;
  undefined1 auStack_20 [4];
  SAI *local_1c [7];
  
  uVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  for (pSVar1 = *(SAI **)(this + 0x68);
      (pSVar1 != this + 100 && ((int)uVar4 != *(int *)(pSVar1 + 8))); pSVar1 = *(SAI **)(pSVar1 + 4)
      ) {
  }
  if (pSVar1 == this + 100) {
    BotInfo::remove(*(BotInfo **)(*(int *)(this + 0x54) + (int)((uVar4 & 0xffffffff) << 2)),this);
  }
  else {
    local_1c[0] = pSVar1;
    std::__list_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::erase
              (auStack_20,this + 0x60,local_1c);
  }
  iVar3 = (int)((uVar4 & 0xffffffff) << 2);
  pvVar2 = *(void **)(*(int *)(this + 0x54) + iVar3);
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  *(undefined4 *)(*(int *)(this + 0x54) + iVar3) = 0;
  return;
}


