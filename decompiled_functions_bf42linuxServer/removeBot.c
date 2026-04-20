// Original: removeBot
// Cleaned: removeBot
// Address: 0x08638770


/* dice::bf::ai::SAI::removeBot(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::SAI::removeBot(SAI *this,Bot *param_1)

{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  for (piVar1 = (int *)**(undefined4 **)(this + 0x60);
      (piVar1 != *(int **)(this + 0x60) && (piVar1[2] != iVar4)); piVar1 = (int *)*piVar1) {
  }
  if (piVar1 == *(int **)(this + 0x60)) {
    BotInfo::remove(*(BotInfo **)(iVar4 * 4 + *(int *)(this + 0x54)),(char *)this);
  }
  else {
    iVar5 = *piVar1;
    piVar2 = (int *)piVar1[1];
    *(int **)(iVar5 + 4) = piVar2;
    *piVar2 = iVar5;
    std::__default_alloc_template<true,0>::deallocate(piVar1,0x10);
  }
  iVar5 = *(int *)(this + 0x54);
  pvVar3 = *(void **)(iVar4 * 4 + iVar5);
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
    iVar5 = *(int *)(this + 0x54);
  }
  *(undefined4 *)(iVar4 * 4 + iVar5) = 0;
  return;
}

