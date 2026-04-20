// Original: updatePath
// Cleaned: updatePath
// Address: 0x08532960


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::updatePath() */

undefined1 __thiscall dice::bf::ai::BotMain::updatePath(BotMain *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  longdouble lVar12;
  int *local_164;
  undefined1 local_15d;
  float local_14c;
  float local_148;
  float local_144;
  
  uVar10 = *(uint *)(this + 0x90) & 0xffff;
  if ((uVar10 == 0) ||
     (iVar9 = *informationManager + uVar10 * 8,
     (uint)*(ushort *)(iVar9 + -2) != *(uint *)(this + 0x90) >> 0x10)) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = *(int **)(iVar9 + -8);
  }
  local_164 = (int *)0x0;
  if (piVar11 != (int *)0xffffffdc) {
    local_164 = (int *)piVar11[9];
  }
  pfVar7 = (float *)(**(code **)(*piVar11 + 0x28))(piVar11);
  (**(code **)(*local_164 + 0x2c))(&local_14c,local_164);
  fVar1 = pfVar7[8] * local_144 + *pfVar7 * local_14c + pfVar7[4] * local_148;
  fVar3 = pfVar7[1] * local_14c + pfVar7[5] * local_148 + pfVar7[9] * local_144;
  fVar2 = pfVar7[2] * local_14c + local_148 * pfVar7[6] + local_144 * pfVar7[10];
  pfVar7 = (float *)(**(code **)(*piVar11 + 0x1c))(piVar11);
  fVar4 = *pfVar7 + fVar1;
  fVar5 = pfVar7[1] + fVar3;
  fVar6 = pfVar7[2] + fVar2;
  lVar12 = (longdouble)(**(code **)(*local_164 + 0x30))(local_164);
  lVar12 = lVar12 - (longdouble)SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
  if (lVar12 <= (longdouble)_DAT_086648e8) {
    lVar12 = (longdouble)0.5;
  }
  iVar9 = *(int *)(this + 0x148);
  *(float *)(this + 0x16c) = (float)(lVar12 * (longdouble)_DAT_08684fdc);
  local_14c = fVar4;
  local_148 = fVar5;
  local_144 = fVar6;
  lVar12 = (longdouble)(**(code **)(*local_164 + 0x30))(local_164);
  uVar8 = checkAgainstPath(this,*(Path **)(this + 0x148),(Pos3 *)&local_14c,(float)lVar12);
  *(undefined4 *)(iVar9 + 4) = uVar8;
  iVar9 = *(int *)(this + 0x14c);
  local_14c = fVar4;
  local_148 = fVar5;
  local_144 = fVar6;
  lVar12 = (longdouble)(**(code **)(*local_164 + 0x30))(local_164);
  uVar8 = checkAgainstPath(this,*(Path **)(this + 0x14c),(Pos3 *)&local_14c,(float)lVar12);
  *(undefined4 *)(iVar9 + 4) = uVar8;
  iVar9 = *(int *)(this + 0x150);
  local_14c = fVar4;
  local_148 = fVar5;
  local_144 = fVar6;
  lVar12 = (longdouble)(**(code **)(*local_164 + 0x30))(local_164);
  uVar8 = checkAgainstPath(this,*(Path **)(this + 0x150),(Pos3 *)&local_14c,(float)lVar12);
  *(undefined4 *)(iVar9 + 4) = uVar8;
  iVar9 = *(int *)(this + 0x154);
  local_14c = fVar4;
  local_148 = fVar5;
  local_144 = fVar6;
  lVar12 = (longdouble)(**(code **)(*local_164 + 0x30))(local_164);
  uVar8 = checkAgainstPath(this,*(Path **)(this + 0x154),(Pos3 *)&local_14c,(float)lVar12);
  *(undefined4 *)(iVar9 + 4) = uVar8;
  switch(*(undefined4 *)(this + 0x140)) {
  case 0:
    iVar9 = *(int *)(this + 0x148);
    break;
  case 1:
    iVar9 = *(int *)(this + 0x14c);
    break;
  case 2:
  case 3:
    iVar9 = *(int *)(this + 0x150);
    break;
  case 4:
    iVar9 = *(int *)(this + 0x154);
    break;
  default:
    goto switchD_08532c5c_default;
  }
  local_15d = *(int *)(iVar9 + 4) != 0;
switchD_08532c5c_default:
  stepInPath(this);
  return local_15d;
}

