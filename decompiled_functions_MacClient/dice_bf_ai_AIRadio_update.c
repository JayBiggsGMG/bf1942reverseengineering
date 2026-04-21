/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRadio::update
 * Entry: 007289cc
 * Naming: semantic
 */


/* dice::bf::ai::AIRadio::update() */

void __thiscall dice::bf::ai::AIRadio::update(AIRadio *this)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  double dVar9;
  undefined8 uVar10;
  double dVar11;
  
  lVar3 = (**(code **)(*IAISettings::instance + 8))();
  dVar9 = (double)(**(code **)(*IAITimer::instance + 8))();
  dVar11 = *(double *)(this + 8);
  if (0.5 <= (float)(dVar9 - dVar11)) {
    iVar6 = 0;
    iVar5 = 0;
    iVar7 = 0;
    do {
      if ((*(char *)(*(int *)this + iVar6) != '\0') && (iVar4 = 0, lVar8 = lVar3, 0 < (int)lVar3)) {
        do {
          fVar2 = -((float)(dVar9 - dVar11) * *(float *)(iVar6 + *(int *)this + 4) -
                   *(float *)(iVar5 + *(int *)(*(int *)(this + 4) + iVar4)));
          fVar1 = 0.0;
          if (0.0 < fVar2) {
            fVar1 = fVar2;
          }
          *(float *)(iVar5 + *(int *)(*(int *)(this + 4) + iVar4)) = fVar1;
          iVar4 = iVar4 + 4;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0xc;
      iVar5 = iVar5 + 4;
    } while (iVar7 < 0x3c);
    uVar10 = (**(code **)(*IAITimer::instance + 8))();
    *(undefined8 *)(this + 8) = uVar10;
  }
  return;
}


