/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPInterpreter::BAPInterpreter
 * Entry: 0062b900
 * Naming: semantic
 */


/* dice::bf::ai::BAPInterpreter::BAPInterpreter(int) */

void __thiscall dice::bf::ai::BAPInterpreter::BAPInterpreter(BAPInterpreter *this,int param_1)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  *(undefined ***)this = &PTR__BAPInterpreter_0094237c;
  *(int *)(this + 4) = param_1;
  pvVar2 = operator_new__(param_1 << 2);
  iVar5 = 0;
  *(void **)(this + 0xc) = pvVar2;
  for (iVar4 = 0; iVar4 < *(int *)(this + 4); iVar4 = iVar4 + 1) {
    pvVar2 = operator_new__(0xc);
    *(void **)(*(int *)(this + 0xc) + iVar5) = pvVar2;
    **(undefined4 **)(*(int *)(this + 0xc) + iVar5) = 0;
    *(undefined4 *)(*(int *)(*(int *)(this + 0xc) + iVar5) + 4) = 0;
    piVar1 = (int *)(*(int *)(this + 0xc) + iVar5);
    iVar5 = iVar5 + 4;
    *(undefined4 *)(*piVar1 + 8) = 0;
  }
  puVar3 = operator_new__(0xc);
  *(undefined4 **)(this + 8) = puVar3;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
  *(undefined4 *)(*(int *)(this + 8) + 8) = 0;
  return;
}


