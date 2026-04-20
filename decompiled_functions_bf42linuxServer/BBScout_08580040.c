// Original: ~BBScout
// Cleaned: BBScout
// Address: 0x08580040


/* dice::bf::ai::BBScout::~BBScout() */

void __thiscall dice::bf::ai::BBScout::~BBScout(BBScout *this)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int local_18;
  
  *(undefined ***)this = &PTR__BBScout_0870d8e8;
  local_18 = 0;
  do {
    iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    if (iVar2 <= local_18) {
      if (*(void **)(this + 8) != (void *)0x0) {
        operator_delete__(*(void **)(this + 8));
      }
      if (*(void **)(this + 0x2c) != (void *)0x0) {
        operator_delete__(*(void **)(this + 0x2c));
      }
      if (*(void **)(this + 0x30) != (void *)0x0) {
        operator_delete__(*(void **)(this + 0x30));
      }
      if (*(void **)(this + 0x28) != (void *)0x0) {
        operator_delete__(*(void **)(this + 0x28));
      }
      iVar2 = 0;
      while( true ) {
        iVar5 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
        if (iVar5 <= iVar2) break;
        pvVar1 = *(void **)(*(int *)(this + 0x34) + iVar2 * 4);
        if (pvVar1 != (void *)0x0) {
          operator_delete__(pvVar1);
        }
        iVar2 = iVar2 + 1;
      }
      if (*(void **)(this + 0x34) != (void *)0x0) {
        operator_delete__(*(void **)(this + 0x34));
      }
      BotBehaviour::~BotBehaviour((BotBehaviour *)this);
      operator_delete(this);
      return;
    }
    uVar7 = *(uint *)(*(int *)(this + 8) + local_18 * 4);
    uVar3 = uVar7 & 0xffff;
    uVar4 = 0;
    if (uVar3 == 0) {
LAB_085800a6:
      piVar6 = (int *)0x0;
    }
    else {
      iVar2 = *informationManager + uVar3 * 8;
      uVar4 = (uint)*(ushort *)(iVar2 + -2);
      if (uVar4 != uVar7 >> 0x10) goto LAB_085800a6;
      piVar6 = *(int **)(iVar2 + -8);
    }
    uVar7 = *(uint *)(*(int *)(this + 8) + local_18 * 4);
    uVar3 = uVar4;
    ref2::SpHandlePool<dice::bf::ai::Information,65535>::freeHandle
              ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,uVar7);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))(piVar6,uVar7,uVar4,uVar3);
    }
    local_18 = local_18 + 1;
  } while( true );
}

