/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::updateSensingQuads
 * Entry: 00705e44
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00706054) */
/* dice::bf::ai::BotMain::updateSensingQuads() */

void __thiscall dice::bf::ai::BotMain::updateSensingQuads(BotMain *this)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  BotMain *pBVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  uint local_50;
  uint local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  dVar11 = (double)(*(float *)(&DAT_009450c0 +
                              *(int *)(this + 0x13c) * 8 + *(int *)(this + 0x124) * 0x18) * 0.5);
  iVar5 = AIPlayer::getCameraTransformation(*(AIPlayer **)(this + 0xb0));
  local_40 = *(undefined4 *)(iVar5 + 0x20);
  local_3c = *(undefined4 *)(iVar5 + 0x24);
  uVar7 = 0;
  local_38 = *(undefined4 *)(iVar5 + 0x28);
  pBVar8 = this;
  do {
    dVar10 = (double)(**(code **)(*IAITimer::instance + 8))();
    uVar7 = uVar7 + 1;
    *(float *)(pBVar8 + 0x240) =
         *(float *)(pBVar8 + 0x240) + (float)(dVar10 - (double)*(float *)(this + 0x260));
    pBVar8 = pBVar8 + 4;
  } while (uVar7 < 8);
  dVar10 = (double)(**(code **)(*IAITimer::instance + 8))();
  *(float *)(this + 0x260) = (float)dVar10;
  cVar6 = FUN_006f87ec(&local_50,&local_4c,&local_48,&local_44,&local_40);
  if (cVar6 != '\0') {
    dVar9 = (double)local_48;
    dVar10 = 0.0;
    if ((0.0 <= dVar9) && (dVar10 = dVar9, 1.0 < dVar9)) {
      dVar10 = 1.0;
    }
    dVar9 = 1.0;
    if ((dVar10 <= 1.0) && (dVar9 = dVar10, dVar10 < -1.0)) {
      dVar9 = -1.0;
    }
    dVar10 = (double)_acos(dVar9);
    local_48 = (float)dVar10;
    fVar2 = 1.5707964;
    fVar1 = (float)(dVar11 - (double)local_48);
    if (fVar1 <= 0.0) {
      fVar2 = fVar1 + 1.5707964;
    }
    else {
      uVar4 = (ulonglong)local_50 - 1;
      if ((longlong)uVar4 < 0) {
        lVar3 = (longlong)(uVar4 << 0x20) >> 0x3f;
        uVar4 = (uVar4 & 3) * 0x40000000 + lVar3;
        uVar4 = 4 - (((uVar4 & 0x3fffffff) << 2 | (uVar4 << 0x20) >> 0x3e) - lVar3);
      }
      else {
        lVar3 = (longlong)(uVar4 << 0x20) >> 0x3f;
        uVar4 = (uVar4 & 3) * 0x40000000 + lVar3;
        uVar4 = ((uVar4 & 0x3fffffff) << 2 | (uVar4 << 0x20) >> 0x3e) - lVar3;
      }
      iVar5 = (int)((uVar4 & 0xffffffff) << 2);
      *(float *)(this + iVar5 + 0x240) =
           *(float *)(this + iVar5 + 0x240) * (1.0 - fVar1 / 1.5707964);
    }
    fVar1 = (float)(dVar11 - (double)(1.5707964 - local_48));
    if (fVar1 <= 0.0) {
      fVar2 = fVar2 + fVar1;
    }
    else {
      lVar3 = (longlong)((ulonglong)local_50 + 1 << 0x20) >> 0x3f;
      uVar4 = ((ulonglong)local_50 + 1 & 3) * 0x40000000 + lVar3;
      iVar5 = (int)((((uVar4 & 0x3fffffff) << 2 | (uVar4 << 0x20) >> 0x3e) - lVar3 & 0xffffffff) <<
                   2);
      *(float *)(this + iVar5 + 0x240) =
           *(float *)(this + iVar5 + 0x240) * (1.0 - fVar1 / 1.5707964);
    }
    dVar10 = 0.0;
    *(float *)(this + local_50 * 4 + 0x240) =
         *(float *)(this + local_50 * 4 + 0x240) * (1.0 - fVar2 / 1.5707964);
    dVar9 = (double)local_44;
    if ((0.0 <= dVar9) && (dVar10 = dVar9, 1.0 < dVar9)) {
      dVar10 = 1.0;
    }
    dVar9 = 1.0;
    if ((dVar10 <= 1.0) && (dVar9 = dVar10, dVar10 < -1.0)) {
      dVar9 = -1.0;
    }
    dVar10 = (double)_acos(dVar9);
    fVar2 = 1.5707964;
    fVar1 = (float)(dVar11 - (double)(float)dVar10);
    if (fVar1 <= 0.0) {
      fVar2 = fVar1 + 1.5707964;
    }
    else {
      uVar4 = (ulonglong)local_4c - 5;
      if ((longlong)uVar4 < 0) {
        lVar3 = (longlong)(uVar4 << 0x20) >> 0x3f;
        uVar4 = (uVar4 & 3) * 0x40000000 + lVar3;
        uVar4 = 4 - (((uVar4 & 0x3fffffff) << 2 | (uVar4 << 0x20) >> 0x3e) - lVar3);
      }
      else {
        lVar3 = (longlong)(uVar4 << 0x20) >> 0x3f;
        uVar4 = (uVar4 & 3) * 0x40000000 + lVar3;
        uVar4 = ((uVar4 & 0x3fffffff) << 2 | (uVar4 << 0x20) >> 0x3e) - lVar3;
      }
      iVar5 = (int)((uVar4 & 0xffffffff) << 2);
      *(float *)(this + iVar5 + 0x250) =
           *(float *)(this + iVar5 + 0x250) * (1.0 - fVar1 / 1.5707964);
    }
    fVar1 = (float)(dVar11 - (double)(1.5707964 - (float)dVar10));
    if (fVar1 <= 0.0) {
      fVar2 = fVar2 + fVar1;
    }
    else {
      uVar4 = (ulonglong)local_4c - 3;
      if ((longlong)uVar4 < 0) {
        lVar3 = (longlong)(uVar4 << 0x20) >> 0x3f;
        uVar4 = (uVar4 & 3) * 0x40000000 + lVar3;
        uVar4 = 4 - (((uVar4 & 0x3fffffff) << 2 | (uVar4 << 0x20) >> 0x3e) - lVar3);
      }
      else {
        lVar3 = (longlong)(uVar4 << 0x20) >> 0x3f;
        uVar4 = (uVar4 & 3) * 0x40000000 + lVar3;
        uVar4 = ((uVar4 & 0x3fffffff) << 2 | (uVar4 << 0x20) >> 0x3e) - lVar3;
      }
      iVar5 = (int)((uVar4 & 0xffffffff) << 2);
      *(float *)(this + iVar5 + 0x250) =
           *(float *)(this + iVar5 + 0x250) * (1.0 - fVar1 / 1.5707964);
    }
    *(float *)(this + local_4c * 4 + 0x240) =
         *(float *)(this + local_4c * 4 + 0x240) * (1.0 - fVar2 / 1.5707964);
  }
  return;
}


