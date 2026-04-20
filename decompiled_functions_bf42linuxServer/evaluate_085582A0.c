// Original: evaluate
// Cleaned: evaluate
// Address: 0x085582A0


/* dice::bf::ai::BAPConObjectInLandingZone::evaluate(dice::bf::ai::Bot*) */

undefined1 __thiscall
dice::bf::ai::BAPConObjectInLandingZone::evaluate(BAPConObjectInLandingZone *this,Bot *param_1)

{
  int iVar1;
  AILandingZone *this_00;
  undefined1 uVar2;
  Pos3 *pPVar3;
  uint uVar4;
  int *piVar5;
  
  uVar4 = *(uint *)(this + 8) & 0xffff;
  if ((uVar4 == 0) ||
     (iVar1 = *informationManager + uVar4 * 8,
     (uint)*(ushort *)(iVar1 + -2) != *(uint *)(this + 8) >> 0x10)) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)(iVar1 + -8);
  }
  if ((piVar5 == (int *)0x0) ||
     (this_00 = *(AILandingZone **)(param_1 + 0x19c), this_00 == (AILandingZone *)0x0)) {
    uVar2 = 0;
  }
  else {
    pPVar3 = (Pos3 *)(**(code **)(*piVar5 + 0x1c))(piVar5);
    uVar2 = AILandingZone::isInZone(this_00,pPVar3);
  }
  return uVar2;
}

