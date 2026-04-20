// Original: ~BBScout
// Cleaned: BBScout
// Address: 0x0857FCE0


/* dice::bf::ai::BBScout::~BBScout() */

void __thiscall dice::bf::ai::BBScout::~BBScout(BBScout *this)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int local_18;
  
  *(undefined ***)this = &PTR__BBScout_0870d8e8;
  local_18 = 0;
  while( true ) {
    iVar3 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    if (iVar3 <= local_18) break;
    uVar1 = *(uint *)(*(int *)(this + 8) + local_18 * 4);
    uVar4 = uVar1 & 0xffff;
    if ((uVar4 == 0) ||
       (iVar3 = *informationManager + uVar4 * 8, (uint)*(ushort *)(iVar3 + -2) != uVar1 >> 0x10)) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = *(int **)(iVar3 + -8);
    }
    iVar3 = *informationManager;
    uVar1 = *(uint *)(*(int *)(this + 8) + local_18 * 4);
    uVar4 = uVar1 & 0xffff;
    if (uVar4 != 0) {
      iVar5 = iVar3 + uVar4 * 8;
      if ((uint)*(ushort *)(iVar5 + -2) == uVar1 >> 0x10) {
        *(ushort *)(iVar5 + -2) = *(ushort *)(iVar5 + -2) + 1;
        *(undefined2 *)(iVar5 + -4) = 0;
        *(undefined4 *)(iVar5 + -8) = 0;
        if (*(int *)(iVar3 + 0x7fffc) == 0) {
          *(uint *)(iVar3 + 0x7fff8) = uVar4;
        }
        else {
          *(short *)(iVar3 + -4 + *(int *)(iVar3 + 0x7fffc) * 8) = (short)uVar1;
        }
        *(uint *)(iVar3 + 0x7fffc) = uVar4;
      }
    }
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))(piVar6);
    }
    local_18 = local_18 + 1;
  }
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
  iVar3 = 0;
  while( true ) {
    iVar5 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    if (iVar5 <= iVar3) break;
    pvVar2 = *(void **)(*(int *)(this + 0x34) + iVar3 * 4);
    if (pvVar2 != (void *)0x0) {
      operator_delete__(pvVar2);
    }
    iVar3 = iVar3 + 1;
  }
  if (*(void **)(this + 0x34) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x34));
  }
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  return;
}

