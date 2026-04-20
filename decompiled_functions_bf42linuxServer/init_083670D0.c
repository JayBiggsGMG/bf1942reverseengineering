// Original: init
// Cleaned: init
// Address: 0x083670D0


/* dice::ref2::MemoryPoolIndexable::init(int, int, bool) */

int __thiscall dice::ref2::MemoryPoolIndexable::init(MemoryPoolIndexable *this,EVP_PKEY_CTX *ctx)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int in_stack_0000000c;
  MemoryPoolIndexable in_stack_00000010;
  
  *(EVP_PKEY_CTX **)(this + 0x18) = ctx;
  *(int *)(this + 0x14) = in_stack_0000000c + -1;
  *(int *)(this + 0x1c) = in_stack_0000000c;
  this[0x28] = in_stack_00000010;
  pvVar1 = operator_new__((int)ctx * in_stack_0000000c);
  *(void **)(this + 0x20) = pvVar1;
  pvVar1 = operator_new__((*(int *)(this + 0x1c) >> 5) * 4 + 4);
  iVar3 = 0;
  *(void **)(this + 0x24) = pvVar1;
  iVar2 = *(int *)(this + 0x1c);
  if (-1 < iVar2) {
    do {
      *(undefined4 *)(*(int *)(this + 0x24) + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
      iVar2 = *(int *)(this + 0x1c) >> 5;
    } while (iVar3 <= iVar2);
  }
  return iVar2;
}

