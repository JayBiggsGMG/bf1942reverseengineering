// Original: isNotFireingOrHaveRecoil
// Cleaned: isNotFireingOrHaveRecoil
// Address: 0x08285B60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BFSoldier::isNotFireingOrHaveRecoil() */

undefined4 __thiscall dice::ref2::world::BFSoldier::isNotFireingOrHaveRecoil(BFSoldier *this)

{
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  FireArms *this_00;
  int iVar4;
  byte bVar5;
  longdouble lVar6;
  longdouble lVar7;
  
  if (*(int *)(this + 0x544) == 0) {
    this_00 = (FireArms *)(**(code **)(*(int *)this + 0xec))(this,*(undefined4 *)(this + 0x3b8));
    if (((this_00 != (FireArms *)0x0) && (piVar2 = *(int **)(this_00 + 0x4c), piVar2 != (int *)0x0))
       && (iVar4 = (**(code **)(*piVar2 + 0xc))(piVar2), iVar4 == CID_HandFireArmsTemplate)) {
      lVar6 = (longdouble)FireArms::getTimeToFireFinished(this_00);
      fVar1 = (float)lVar6;
      lVar6 = (longdouble)FireArms::getTimeToNotAllowChange(this_00);
      lVar7 = (longdouble)_DAT_086648ec;
      if ((byte)(lVar6 < lVar7 | (byte)((ushort)((ushort)(NAN(lVar6) || NAN(lVar7)) << 10) >> 8) |
                (byte)((ushort)((ushort)(lVar6 == lVar7) << 0xe) >> 8)) == 0x40) {
        bVar5 = fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8);
      }
      else {
        lVar7 = (longdouble)fVar1;
        bVar5 = lVar7 < lVar6 | (byte)((ushort)((ushort)(NAN(lVar7) || NAN(lVar6)) << 10) >> 8) |
                (byte)((ushort)((ushort)(lVar7 == lVar6) << 0xe) >> 8);
      }
      if (bVar5 == 0) goto LAB_08285b72;
    }
    uVar3 = 1;
  }
  else {
LAB_08285b72:
    uVar3 = 0;
  }
  return uVar3;
}

