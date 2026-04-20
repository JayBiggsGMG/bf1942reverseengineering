/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::PlayerLODStats::update
 * Entry: 0073659c
 * Naming: semantic
 */


/* dice::bf::ai::PlayerLODStats::update(float, float) */

void __thiscall
dice::bf::ai::PlayerLODStats::update(PlayerLODStats *this,float param_1,float param_2)

{
  uint *puVar1;
  char cVar5;
  int *piVar4;
  undefined8 uVar2;
  ulonglong uVar3;
  double dVar6;
  double dVar7;
  double dVar8;
  Mat4 aMStack_70 [48];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  dVar7 = (double)param_2;
  dVar6 = (double)param_1;
  dVar8 = 0.0;
  AIPlayer::getCameraLookAtTransformation(*(AIPlayer **)(this + 0xc),aMStack_70);
  *(undefined4 *)this = local_40;
  *(undefined4 *)(this + 4) = local_3c;
  *(undefined4 *)(this + 8) = local_38;
  cVar5 = AIPlayer::getIsAlive(*(AIPlayer **)(this + 0xc));
  if (cVar5 != '\0') {
    piVar4 = (int *)AIPlayer::getCurrentVehicle(*(AIPlayer **)(this + 0xc));
    AIPlayer::getCameraLookAtTransformation(*(AIPlayer **)(this + 0xc),aMStack_70);
    *(undefined4 *)this = local_40;
    *(undefined4 *)(this + 4) = local_3c;
    *(undefined4 *)(this + 8) = local_38;
    if (piVar4 != (int *)0x0) {
      uVar2 = AIPlayer::getSide(*(AIPlayer **)(this + 0xc));
      uVar3 = (**(code **)(*piVar4 + 0x58))(piVar4,uVar2);
      if (((uVar3 & 0xffff) == 0) ||
         (puVar1 = (uint *)(*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
        uVar3 = 0;
      }
      else {
        uVar3 = (ulonglong)*puVar1;
      }
      if (uVar3 != 0) {
        if ((*(uint *)((int)uVar3 + 0x10) & 4) != 0) {
          if (uVar3 == 0xffffffffffffffdc) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = *(int **)((int)uVar3 + 0x2c);
          }
          dVar8 = (double)(**(code **)(*piVar4 + 0x1c))();
        }
      }
    }
  }
  *(float *)(this + 0x10) = (float)(dVar7 * dVar8 + (double)(float)dVar6);
  dVar6 = (double)AIPlayer::getFieldOfViewModifier(*(AIPlayer **)(this + 0xc));
  *(float *)(this + 0x10) = (float)((double)*(float *)(this + 0x10) * dVar6);
  return;
}


