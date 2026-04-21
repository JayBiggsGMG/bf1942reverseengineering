// Original: init
// Cleaned: init
// Address: 0x08366C20


/* dice::ref2::MemoryPool::init(int, int, bool) */

int __thiscall dice::ref2::MemoryPool::init(MemoryPool *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  uint uVar2;
  int in_stack_0000000c;
  MemoryPool in_stack_00000010;
  
  uVar2 = (uint)ctx & 0xfffffffc;
  if (((uint)ctx & 3) != 0) {
    uVar2 = uVar2 + 4;
  }
  *(uint *)(this + 8) = uVar2;
  *(int *)(this + 0xc) = in_stack_0000000c;
  this[0x10] = in_stack_00000010;
  *(int *)(this + 0x28) = in_stack_0000000c / (int)uVar2;
  iVar1 = (in_stack_0000000c / (int)uVar2) * uVar2;
  *(undefined4 *)(this + 0x24) = 0;
  g_memPoolsAllocatedSz = g_memPoolsAllocatedSz + iVar1;
  return iVar1;
}

