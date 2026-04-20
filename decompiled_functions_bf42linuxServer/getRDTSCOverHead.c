// Original: getRDTSCOverHead
// Cleaned: getRDTSCOverHead
// Address: 0x0841F350


/* dice::ref2::io::System::getRDTSCOverHead() */

void dice::ref2::io::System::getRDTSCOverHead(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  System *in_stack_ffffffe4;
  uint local_18;
  uint local_14;
  
  iVar4 = 0x31;
  local_14 = 0xffffff;
  do {
    iVar1 = getRDTSC(in_stack_ffffffe4);
    iVar2 = getRDTSC(in_stack_ffffffe4);
    local_18 = iVar2 - iVar1;
    if ((uint)(iVar2 - iVar1) < local_14) {
      puVar3 = &local_18;
    }
    else {
      puVar3 = &local_14;
    }
    local_14 = *puVar3;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  return;
}

