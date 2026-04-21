/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::preparePlanInterpreterPool
 * Entry: 007258d8
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::preparePlanInterpreterPool() */

void __thiscall dice::bf::ai::AISettings::preparePlanInterpreterPool(AISettings *this)

{
  void *pvVar1;
  BAPInterpreter *this_00;
  int iVar2;
  int iVar3;
  
  if (*(int *)(this + 0x44) == 0) {
    pvVar1 = operator_new__(*(int *)(this + 0xc) << 2);
    *(void **)(this + 0x44) = pvVar1;
    iVar2 = 0;
    iVar3 = 0;
    while( true ) {
      if (*(int *)(this + 0xc) <= iVar2) break;
      this_00 = operator_new(0x10);
      if (this_00 != (BAPInterpreter *)0x0) {
        BAPInterpreter::BAPInterpreter(this_00,0x1f);
      }
      iVar2 = iVar2 + 1;
      *(BAPInterpreter **)(*(int *)(this + 0x44) + iVar3) = this_00;
      iVar3 = iVar3 + 4;
    }
  }
  return;
}


