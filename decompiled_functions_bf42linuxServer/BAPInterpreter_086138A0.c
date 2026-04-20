// Original: BAPInterpreter
// Cleaned: BAPInterpreter
// Address: 0x086138A0


/* dice::bf::ai::BAPInterpreter::BAPInterpreter(int) */

void __thiscall dice::bf::ai::BAPInterpreter::BAPInterpreter(BAPInterpreter *this,int param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  *(int *)(this + 4) = param_1;
  *(undefined ***)this = &PTR__BAPInterpreter_08710108;
  pvVar2 = operator_new__(param_1 << 2);
  *(void **)(this + 0xc) = pvVar2;
  if (0 < *(int *)(this + 4)) {
    do {
      iVar1 = *(int *)(this + 0xc);
      pvVar2 = operator_new__(0xc);
      iVar3 = 0;
      *(void **)(iVar1 + iVar4 * 4) = pvVar2;
      do {
        *(undefined4 *)(*(int *)(*(int *)(this + 0xc) + iVar4 * 4) + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < 3);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(this + 4));
  }
  pvVar2 = operator_new__(0xc);
  iVar4 = 0;
  *(void **)(this + 8) = pvVar2;
  do {
    *(undefined4 *)(*(int *)(this + 8) + iVar4 * 4) = 0;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 3);
  return;
}

