// Original: ~BAPInterpreter
// Cleaned: BAPInterpreter
// Address: 0x08613AB0


/* WARNING: Removing unreachable block (ram,0x08613aec) */
/* dice::bf::ai::BAPInterpreter::~BAPInterpreter() */

void __thiscall dice::bf::ai::BAPInterpreter::~BAPInterpreter(BAPInterpreter *this)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  *(undefined ***)this = &PTR__BAPInterpreter_08710108;
  if (0 < *(int *)(this + 4)) {
    do {
      iVar3 = 0;
      do {
        iVar1 = *(int *)(*(int *)(this + 0xc) + iVar4 * 4);
        if (*(int *)(iVar1 + iVar3 * 4) != 0) {
          *(undefined4 *)(iVar1 + iVar3 * 4) = 0;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 3);
      iVar3 = *(int *)(this + 0xc);
      pvVar2 = *(void **)(iVar3 + iVar4 * 4);
      if (pvVar2 != (void *)0x0) {
        operator_delete__(pvVar2);
        iVar3 = *(int *)(this + 0xc);
      }
      *(undefined4 *)(iVar3 + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(this + 4));
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xc));
  }
  *(undefined4 *)(this + 0xc) = 0;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__PlanInterpreter_08710120;
  operator_delete(this);
  return;
}

