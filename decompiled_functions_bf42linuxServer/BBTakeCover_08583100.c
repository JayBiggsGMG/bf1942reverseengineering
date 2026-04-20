// Original: ~BBTakeCover
// Cleaned: BBTakeCover
// Address: 0x08583100


/* dice::bf::ai::BBTakeCover::~BBTakeCover() */

void __thiscall dice::bf::ai::BBTakeCover::~BBTakeCover(BBTakeCover *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = *(int *)(this + 0x2c);
  *(undefined ***)this = &PTR__BBTakeCover_0870d948;
  if (0 < iVar2) {
    do {
      piVar1 = *(int **)(*(int *)(this + 0x28) + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
        iVar2 = *(int *)(this + 0x2c);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x28));
  }
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

