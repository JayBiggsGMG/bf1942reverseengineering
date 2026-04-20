// Original: getRecoilState
// Cleaned: getRecoilState
// Address: 0x082852F0


/* dice::ref2::world::BFSoldier::getRecoilState() */

void __regparm1 dice::ref2::world::BFSoldier::getRecoilState(void)

{
  int iVar1;
  int *in_stack_00000004;
  
  if (in_stack_00000004[0xee] != -1) {
    iVar1 = (**(code **)(*in_stack_00000004 + 0xec))();
    if (iVar1 != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x4c) + 0x330) == '\0') {
        *(ushort *)((int)in_stack_00000004 + 0x3e6) =
             *(ushort *)((int)in_stack_00000004 + 0x3e6) & 0xe0ff;
      }
      else {
        *(ushort *)((int)in_stack_00000004 + 0x3e6) =
             *(ushort *)((int)in_stack_00000004 + 0x3e6) & 0xe0ff |
             (ushort)(in_stack_00000004[0x151] << 8) & 0x1f00;
      }
    }
  }
  return;
}

