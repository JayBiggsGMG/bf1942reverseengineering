// Original: WPCloseTo
// Cleaned: WPCloseTo
// Address: 0x0853D7F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::WPCloseTo::WPCloseTo(unsigned int, float) */

void __thiscall dice::bf::ai::WPCloseTo::WPCloseTo(WPCloseTo *this,uint param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float *pfVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  longdouble lVar14;
  float local_40;
  int *local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_40 = _DAT_08679588;
  this[4] = (WPCloseTo)0x1;
  this[5] = (WPCloseTo)0x0;
  this[6] = (WPCloseTo)0x0;
  *(undefined ***)this = &PTR__WPCloseTo_0870b248;
  *(uint *)(this + 8) = param_1;
  if (param_2 <= local_40) {
  }
  else {
    local_40 = param_2;
  }
  *(float *)(this + 0xc) = local_40;
  *(undefined4 *)(this + 0x10) = 0x41c80000;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  uVar12 = *(uint *)(this + 8) & 0xffff;
  if ((uVar12 == 0) ||
     (iVar1 = *informationManager + uVar12 * 8,
     (uint)*(ushort *)(iVar1 + -2) != *(uint *)(this + 8) >> 0x10)) {
    piVar13 = (int *)0x0;
  }
  else {
    piVar13 = *(int **)(iVar1 + -8);
  }
  if (piVar13 != (int *)0x0) {
    local_34 = (int *)0x0;
    if (piVar13 != (int *)0xffffffdc) {
      local_34 = (int *)piVar13[9];
    }
    if (local_34 == (int *)0x0) {
      puVar11 = (undefined4 *)(**(code **)(*piVar13 + 0x1c))(piVar13);
      uVar8 = puVar11[1];
      uVar9 = puVar11[2];
      *(undefined4 *)(this + 0x14) = *puVar11;
      *(undefined4 *)(this + 0x18) = uVar8;
      *(undefined4 *)(this + 0x1c) = uVar9;
    }
    else {
      lVar14 = (longdouble)(**(code **)(*local_34 + 0x30))(local_34);
      lVar14 = lVar14 + lVar14;
      if (lVar14 < (longdouble)*(float *)(this + 0xc)) {
        lVar14 = (longdouble)*(float *)(this + 0xc);
      }
      *(float *)(this + 0xc) = (float)lVar14;
      pfVar10 = (float *)(**(code **)(*piVar13 + 0x28))(piVar13);
      (**(code **)(*local_34 + 0x2c))(&local_2c,local_34);
      fVar2 = pfVar10[1];
      fVar3 = pfVar10[2];
      fVar4 = pfVar10[5];
      fVar5 = pfVar10[6];
      fVar6 = pfVar10[9];
      fVar7 = pfVar10[10];
      *(float *)(this + 0x14) = *pfVar10 * local_2c + pfVar10[4] * local_28 + pfVar10[8] * local_24;
      *(float *)(this + 0x18) = fVar2 * local_2c + fVar4 * local_28 + fVar6 * local_24;
      *(float *)(this + 0x1c) = local_2c * fVar3 + local_28 * fVar5 + local_24 * fVar7;
      pfVar10 = (float *)(**(code **)(*piVar13 + 0x1c))(piVar13);
      *(float *)(this + 0x14) = *pfVar10 + *(float *)(this + 0x14);
      *(float *)(this + 0x18) = pfVar10[1] + *(float *)(this + 0x18);
      *(float *)(this + 0x1c) = pfVar10[2] + *(float *)(this + 0x1c);
    }
  }
  return;
}

