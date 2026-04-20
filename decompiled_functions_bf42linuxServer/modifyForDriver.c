// Original: modifyForDriver
// Cleaned: modifyForDriver
// Address: 0x08566840


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBChange::modifyForDriver(dice::bf::ai::Information*, bool) */

longdouble __regparm3 dice::bf::ai::BBChange::modifyForDriver(Information *param_1,bool param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  AIObjectUnit *this;
  int iVar4;
  int in_stack_00000008;
  char in_stack_0000000c;
  
  iVar4 = 0;
  if (in_stack_00000008 != -0x24) {
    iVar4 = *(int *)(in_stack_00000008 + 0x30);
  }
  if (in_stack_0000000c == '\0') {
    piVar2 = *(int **)(*(int *)(iVar4 + 4) + 0x20);
    this = (AIObjectUnit *)(**(code **)(*piVar2 + 0x98))(piVar2,3,iVar4,iVar4);
    cVar3 = AIObjectUnit::isOccupied(this);
    if (cVar3 != '\0') goto LAB_08566894;
  }
  if (((*(uint *)(in_stack_00000008 + 0x10) >> 2 & 1) != 0) &&
     (uVar1 = *(uint *)(in_stack_00000008 + 4), (uVar1 & 0x40) == 0)) {
    if ((uVar1 & 0x20) != 0) {
      return (longdouble)_DAT_086b66dc;
    }
    if ((uVar1 & 0x10) != 0) {
      return (longdouble)_DAT_086648e8;
    }
  }
LAB_08566894:
  return (longdouble)1;
}

