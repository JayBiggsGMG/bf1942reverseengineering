// Original: pitchRecoil
// Cleaned: pitchRecoil
// Address: 0x08285840


/* dice::ref2::world::BFSoldier::pitchRecoil() */

longdouble __regparm1 dice::ref2::world::BFSoldier::pitchRecoil(void)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  longdouble lVar4;
  int *in_stack_00000004;
  int iVar5;
  
  iVar5 = in_stack_00000004[0xee];
  if ((iVar5 != -1) &&
     (piVar3 = (int *)(**(code **)(*in_stack_00000004 + 0xec))(), piVar3 != (int *)0x0)) {
    if (*(char *)(piVar3[0x13] + 0x330) != '\0') {
      if (*(char *)(piVar3[0x13] + 0x331) != '\0') {
        fVar1 = (float)in_stack_00000004[0x152];
        fVar2 = *(float *)(recoilTabel + in_stack_00000004[0x151] * 4);
        lVar4 = (longdouble)(**(code **)(*piVar3 + 0x124))(piVar3);
        return lVar4 * (longdouble)(fVar1 * fVar2);
      }
      fVar1 = (float)in_stack_00000004[0x152];
      fVar2 = *(float *)(recoilTabel2 + in_stack_00000004[0x151] * 4);
      lVar4 = (longdouble)(**(code **)(*piVar3 + 0x124))(piVar3,iVar5);
      return lVar4 * (longdouble)(fVar1 * fVar2);
    }
    in_stack_00000004[0x151] = 0;
  }
  return (longdouble)0;
}

