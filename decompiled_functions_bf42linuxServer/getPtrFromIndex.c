// Original: getPtrFromIndex
// Cleaned: getPtrFromIndex
// Address: 0x083672F0


/* dice::ref2::MemoryPoolIndexable::getPtrFromIndex(int) */

int __regparm2 dice::ref2::MemoryPoolIndexable::getPtrFromIndex(int param_1)

{
  int iVar1;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if (in_stack_00000008 < *(int *)(in_stack_00000004 + 0x1c)) {
    if ((*(uint *)(*(int *)(in_stack_00000004 + 0x24) + (in_stack_00000008 >> 5) * 4) &
        1 << ((byte)in_stack_00000008 & 0x1f)) != 0) {
      return in_stack_00000008 * *(int *)(in_stack_00000004 + 0x18) +
             *(int *)(in_stack_00000004 + 0x20);
    }
  }
  else if (*(int *)(in_stack_00000004 + 8) != 0) {
    iVar1 = getPtrFromIndex(*(int *)(in_stack_00000004 + 0x1c));
    return iVar1;
  }
  return 0;
}

