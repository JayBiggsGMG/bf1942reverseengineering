// Original: ~BBTakeCoverInfantry
// Cleaned: BBTakeCoverInfantry
// Address: 0x08587020


/* dice::bf::ai::BBTakeCoverInfantry::~BBTakeCoverInfantry() */

void __thiscall dice::bf::ai::BBTakeCoverInfantry::~BBTakeCoverInfantry(BBTakeCoverInfantry *this)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = 0;
  iVar2 = *(int *)(this + 0x2c);
  *(undefined ***)this = &PTR__BBTakeCoverInfantry_0870da08;
  if (0 < iVar2) {
    do {
      piVar1 = *(int **)(*(int *)(this + 0x28) + iVar4 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
        iVar2 = *(int *)(this + 0x2c);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x28));
  }
  puVar3 = *(undefined4 **)(this + 0x30);
  if (puVar3 != (undefined4 *)0x0) {
    puVar5 = puVar3 + puVar3[-1] * 2;
    while (puVar3 != puVar5) {
      puVar5 = puVar5 + -2;
      (**(code **)*puVar5)(puVar5);
      puVar3 = *(undefined4 **)(this + 0x30);
    }
    operator_delete__(puVar3 + -1);
  }
  puVar3 = *(undefined4 **)(this + 0x34);
  if (puVar3 != (undefined4 *)0x0) {
    puVar5 = puVar3 + puVar3[-1] * 2;
    while (puVar3 != puVar5) {
      puVar5 = puVar5 + -2;
      (**(code **)*puVar5)(puVar5);
      puVar3 = *(undefined4 **)(this + 0x34);
    }
    operator_delete__(puVar3 + -1);
  }
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

