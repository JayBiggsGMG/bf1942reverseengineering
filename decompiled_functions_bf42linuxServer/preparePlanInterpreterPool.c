// Original: preparePlanInterpreterPool
// Cleaned: preparePlanInterpreterPool
// Address: 0x0848B2C0


/* dice::bf::ai::AISettings::preparePlanInterpreterPool() */

void __thiscall dice::bf::ai::AISettings::preparePlanInterpreterPool(AISettings *this)

{
  int iVar1;
  void *pvVar2;
  BAPInterpreter *this_00;
  int iVar3;
  
  if (*(int *)(this + 0x44) == 0) {
    iVar3 = 0;
    pvVar2 = operator_new__(*(int *)(this + 0xc) << 2);
    *(void **)(this + 0x44) = pvVar2;
    if (0 < *(int *)(this + 0xc)) {
      do {
        iVar1 = *(int *)(this + 0x44);
        this_00 = operator_new(0x10);
        BAPInterpreter::BAPInterpreter(this_00,0x1f);
        *(BAPInterpreter **)(iVar1 + iVar3 * 4) = this_00;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(this + 0xc));
    }
  }
  return;
}

