/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBBailOut::calculateUrgency
 * Entry: 006bc56c
 * Naming: semantic
 */


/* dice::bf::ai::BBBailOut::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

double __thiscall
dice::bf::ai::BBBailOut::calculateUrgency
          (double param_1_00,BBBailOut *this,Bot *param_1,char param_4)

{
  float fVar1;
  uint *puVar2;
  int iVar4;
  ulonglong uVar3;
  char cVar6;
  int *piVar5;
  double dVar7;
  double dVar8;
  
  if (param_4 == '\0') {
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    fVar1 = *(float *)(*(int *)(this + 0x1c) + iVar4 * 4);
    goto LAB_006bc720;
  }
  dVar8 = 1.0;
  uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if ((uVar3 & 0xffff) == 0) {
LAB_006bc62c:
    uVar3 = 0;
  }
  else {
    puVar2 = (uint *)(*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3));
    if ((uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1)) goto LAB_006bc62c;
    uVar3 = (ulonglong)*puVar2;
  }
  cVar6 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4]);
  if (cVar6 != '\0') {
    cVar6 = (**(code **)(*(int *)param_1 + 0x70))(param_1);
    if (cVar6 != '\0') {
      iVar4 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
      dVar8 = (double)(float)(dVar8 * (double)*(float *)(iVar4 + 8));
    }
  }
  if (uVar3 == 0xffffffffffffffdc) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)((int)uVar3 + 0x24);
  }
  dVar7 = (double)(**(code **)(*piVar5 + 0x14))();
  dVar7 = (double)SCurve::calculate((float)(1.0 - dVar7));
  dVar8 = (double)JCurve::calculate((float)(dVar8 * dVar7) * 100.0);
  dVar8 = (double)(float)(param_1_00 * dVar8);
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(float *)(*(int *)(this + 0x1c) + iVar4 * 4) = (float)dVar8;
  BBPBailOut::init(*(BBPBailOut **)(this + 0xc),param_1);
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  fVar1 = *(float *)(*(int *)(this + 0x1c) + iVar4 * 4);
LAB_006bc720:
  return (double)fVar1;
}


