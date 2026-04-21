/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBScout::~BBScout
 * Entry: 006d17b4
 * Naming: semantic
 */


/* dice::bf::ai::BBScout::~BBScout() */

void __thiscall dice::bf::ai::BBScout::~BBScout(BBScout *this)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  *(undefined ***)this = &PTR__BBScout_00944140;
  iVar6 = 0;
  while( true ) {
    iVar5 = (**(code **)(*IAISettings::instance + 8))();
    if (iVar5 <= iVar6) break;
    uVar1 = *(uint *)(*(int *)(this + 8) + iVar7);
    iVar5 = *informationManager;
    uVar3 = uVar1 & 0xffff;
    if (((uVar1 & 0xffff) == 0) ||
       (puVar2 = (undefined4 *)(iVar5 + (uVar3 - 1) * 8),
       uVar1 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)*puVar2;
    }
    if (uVar3 != 0) {
      puVar2 = (undefined4 *)(iVar5 + (uVar3 - 1) * 8);
      if (uVar1 >> 0x10 == (uint)*(ushort *)(puVar2 + 1)) {
        *(ushort *)(puVar2 + 1) = *(ushort *)(puVar2 + 1) + 1;
        *puVar2 = 0;
        *(undefined2 *)((int)puVar2 + 6) = 0;
        if (*(int *)(iVar5 + 0x7fffc) == 0) {
          *(uint *)(iVar5 + 0x7fff8) = uVar3;
        }
        else {
          *(short *)(iVar5 + *(int *)(iVar5 + 0x7fffc) * 8 + -2) = (short)uVar1;
        }
        *(uint *)(iVar5 + 0x7fffc) = uVar3;
      }
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
    iVar7 = iVar7 + 4;
    iVar6 = iVar6 + 1;
  }
  operator_delete__(*(void **)(this + 8));
  operator_delete__(*(void **)(this + 0x34));
  operator_delete__(*(void **)(this + 0x38));
  operator_delete__(*(void **)(this + 0x30));
  iVar6 = 0;
  for (iVar7 = 0; iVar5 = (**(code **)(*IAISettings::instance + 8))(), iVar7 < iVar5;
      iVar7 = iVar7 + 1) {
    operator_delete__(*(void **)(*(int *)(this + 0x3c) + iVar6));
    iVar6 = iVar6 + 4;
  }
  operator_delete__(*(void **)(this + 0x3c));
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}


