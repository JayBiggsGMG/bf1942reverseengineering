// Original: setSize
// Cleaned: setSize
// Address: 0x08651350


/* dice::bf::ai::AreaAssignment::setSize(int) */

void __thiscall dice::bf::ai::AreaAssignment::setSize(AreaAssignment *this,int param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  
  iVar1 = *(int *)(this + 0x44);
  if (iVar1 == 0) {
    *(int *)(this + 0x44) = param_1;
    pvVar2 = operator_new__(param_1 * 4);
    *(void **)(this + 8) = pvVar2;
    pvVar2 = operator_new__(*(int *)(this + 0x44) << 2);
    *(void **)(this + 0xc) = pvVar2;
    pvVar2 = operator_new__(*(int *)(this + 0x44) << 2);
    *(void **)(this + 0x28) = pvVar2;
    pvVar2 = operator_new__(*(int *)(this + 0x44) << 2);
    *(void **)(this + 0x2c) = pvVar2;
    pvVar2 = operator_new__(*(int *)(this + 0x44) << 2);
    *(void **)(this + 0x30) = pvVar2;
    pvVar2 = operator_new__(*(int *)(this + 0x44) << 2);
    *(void **)(this + 0x24) = pvVar2;
    pvVar2 = operator_new__(*(int *)(this + 0x44) << 2);
    *(void **)(this + 4) = pvVar2;
    pvVar2 = operator_new__(*(int *)(this + 0x44) << 2);
    *(void **)this = pvVar2;
    pvVar2 = operator_new__(*(int *)(this + 0x44) << 2);
    *(void **)(this + 0x10) = pvVar2;
    pvVar2 = operator_new__(*(int *)(this + 0x44) << 2);
    *(void **)(this + 0x14) = pvVar2;
    pvVar2 = operator_new__(*(int *)(this + 0x44) << 2);
    *(void **)(this + 0x18) = pvVar2;
    pvVar2 = operator_new__(*(int *)(this + 0x44) << 2);
    *(void **)(this + 0x1c) = pvVar2;
    pvVar2 = operator_new__(*(int *)(this + 0x44) << 2);
    *(void **)(this + 0x20) = pvVar2;
    iVar1 = *(int *)(this + 0x44);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      *(undefined4 *)(*(int *)(this + 8) + iVar3 * 4) = 0;
      *(undefined4 *)(*(int *)(this + 0xc) + iVar3 * 4) = 0;
      *(undefined4 *)(*(int *)(this + 0x2c) + iVar3 * 4) = 0;
      *(undefined4 *)(*(int *)(this + 0x30) + iVar3 * 4) = 0;
      *(undefined4 *)(*(int *)(this + 0x24) + iVar3 * 4) = 0;
      *(undefined4 *)(*(int *)(this + 0x10) + iVar3 * 4) = 0;
      *(undefined4 *)(*(int *)(this + 0x14) + iVar3 * 4) = 0;
      *(undefined4 *)(*(int *)(this + 0x18) + iVar3 * 4) = 0;
      *(undefined4 *)(*(int *)(this + 0x1c) + iVar3 * 4) = 0;
      *(undefined4 *)(*(int *)(this + 0x20) + iVar3 * 4) = 0;
      *(undefined4 *)(*(int *)(this + 0x28) + iVar3 * 4) = 0;
      *(undefined4 *)(*(int *)this + iVar3 * 4) = 0;
      *(undefined4 *)(*(int *)(this + 4) + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 0x44));
  }
  this[0x48] = (AreaAssignment)0x0;
  return;
}

