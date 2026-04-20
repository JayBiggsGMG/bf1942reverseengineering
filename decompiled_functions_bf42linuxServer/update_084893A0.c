// Original: update
// Cleaned: update
// Address: 0x084893A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIRadio::update() */

void __thiscall dice::bf::ai::AIRadio::update(AIRadio *this)

{
  double dVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longdouble lVar8;
  float local_20;
  int local_1c;
  
  iVar3 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  lVar8 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  dVar1 = *(double *)(this + 8);
  if (_DAT_086648e8 <= (float)(lVar8 - (longdouble)dVar1)) {
    iVar7 = 0;
    local_1c = 0;
    iVar6 = 0;
    do {
      iVar4 = *(int *)this;
      if ((*(char *)(iVar4 + local_1c) != '\0') && (iVar5 = 0, 0 < iVar3)) {
        while( true ) {
          iVar2 = *(int *)(*(int *)(this + 4) + iVar5 * 4);
          local_20 = *(float *)(iVar2 + iVar6 * 4) -
                     (float)(lVar8 - (longdouble)dVar1) * *(float *)(iVar4 + 4 + iVar7);
          if (local_20 <= 0.0) {
            local_20 = 0.0;
          }
          iVar5 = iVar5 + 1;
          *(float *)(iVar2 + iVar6 * 4) = local_20;
          if (iVar3 <= iVar5) break;
          iVar4 = *(int *)this;
        }
      }
      iVar6 = iVar6 + 1;
      local_1c = local_1c + 0xc;
      iVar7 = iVar7 + 0xc;
    } while (iVar6 < 0x3c);
    lVar8 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
    *(double *)(this + 8) = (double)lVar8;
  }
  return;
}

