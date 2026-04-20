// Original: setSize
// Cleaned: setSize
// Address: 0x08490890


/* dice::bf::ai::BitBuffer::setSize(unsigned int) */

void __thiscall dice::bf::ai::BitBuffer::setSize(BitBuffer *this,uint param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(uint *)this == param_1) {
    uVar3 = param_1 >> 5;
    if ((param_1 & 0x1f) != 0) {
      uVar3 = uVar3 + 1;
    }
    uVar2 = 0;
    if (uVar3 != 0) {
      do {
        *(undefined4 *)(*(int *)(this + 4) + uVar2 * 4) = 0;
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar3);
    }
  }
  else {
    *(uint *)this = param_1;
    uVar3 = param_1 >> 5;
    if ((param_1 & 0x1f) != 0) {
      uVar3 = uVar3 + 1;
    }
    if (*(void **)(this + 4) != (void *)0x0) {
      operator_delete__(*(void **)(this + 4));
      *(undefined4 *)(this + 4) = 0;
    }
    if (*(int *)this != 0) {
      pvVar1 = operator_new__(uVar3 * 4);
      *(void **)(this + 4) = pvVar1;
    }
    uVar2 = 0;
    if (uVar3 != 0) {
      do {
        *(undefined4 *)(*(int *)(this + 4) + uVar2 * 4) = 0;
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar3);
    }
  }
  return;
}

