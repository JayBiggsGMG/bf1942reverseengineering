// Original: getInhibtAltFire
// Cleaned: getInhibtAltFire
// Address: 0x082850A0


/* dice::ref2::world::BFSoldier::getInhibtAltFire() */

char __regparm1 dice::ref2::world::BFSoldier::getInhibtAltFire(void)

{
  char cVar1;
  int *piVar2;
  int *in_stack_00000004;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  cVar1 = '\0';
  iVar3 = in_stack_00000004[0xee];
  if (iVar3 != -1) {
    uVar5 = 0;
    uVar4 = 0;
    piVar2 = (int *)(**(code **)(*in_stack_00000004 + 0xec))();
    cVar1 = '\0';
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x118))(piVar2,iVar3,uVar4,uVar5);
      if (cVar1 == '\0') {
        *(ushort *)((int)in_stack_00000004 + 0x3e6) =
             *(ushort *)((int)in_stack_00000004 + 0x3e6) & 0xff7f;
      }
      else {
        *(ushort *)((int)in_stack_00000004 + 0x3e6) =
             *(ushort *)((int)in_stack_00000004 + 0x3e6) | 0x80;
      }
    }
  }
  return cVar1;
}

