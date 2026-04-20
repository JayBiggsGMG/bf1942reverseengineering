// Original: getMaxPathPosRemovalDistance
// Cleaned: getMaxPathPosRemovalDistance
// Address: 0x085327F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::getMaxPathPosRemovalDistance() const */

longdouble __thiscall dice::bf::ai::BotMain::getMaxPathPosRemovalDistance(BotMain *this)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  longdouble lVar9;
  longdouble lVar10;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  lVar9 = (longdouble)0;
  lVar10 = (longdouble)*(float *)(this + 0x16c);
  if ((longdouble)*(float *)(this + 0x16c) <= lVar9) {
    uVar6 = *(uint *)(this + 0x90) & 0xffff;
    if ((uVar6 == 0) ||
       (iVar1 = *informationManager + uVar6 * 8,
       (uint)*(ushort *)(iVar1 + -2) != *(uint *)(this + 0x90) >> 0x10)) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = *(int **)(iVar1 + -8);
    }
    lVar10 = lVar9;
    if (piVar7 != (int *)0x0) {
      piVar8 = (int *)0x0;
      if (piVar7 != (int *)0xffffffdc) {
        piVar8 = (int *)piVar7[9];
      }
      if (piVar8 != (int *)0x0) {
        local_2c = (float)lVar9;
        local_28 = (float)lVar9;
        local_24 = (float)lVar9;
        pfVar5 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
        (**(code **)(*piVar8 + 0x2c))(&local_3c,piVar8);
        local_2c = pfVar5[8] * local_34 + *pfVar5 * local_3c + pfVar5[4] * local_38;
        local_28 = pfVar5[1] * local_3c + pfVar5[5] * local_38 + pfVar5[9] * local_34;
        fVar4 = local_28 * local_28;
        local_24 = pfVar5[2] * local_3c + local_38 * pfVar5[6] + local_34 * pfVar5[10];
        fVar2 = local_2c * local_2c;
        fVar3 = local_24 * local_24;
        lVar9 = (longdouble)(**(code **)(*piVar8 + 0x30))(piVar8);
        lVar9 = lVar9 - (longdouble)SQRT(fVar3 + fVar2 + fVar4);
        if (lVar9 <= (longdouble)_DAT_086648e8) {
          lVar9 = (longdouble)0.5;
        }
        lVar10 = (longdouble)_DAT_08684fdc;
        *(float *)(this + 0x16c) = (float)(lVar9 * lVar10);
        lVar10 = lVar9 * lVar10;
      }
    }
  }
  return lVar10;
}

