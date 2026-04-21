/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplatePhysical::initFromObject
 * Entry: 0066708c
 * Naming: semantic
 */


/* dice::bf::ai::AITemplatePhysical::initFromObject(dice::bf::ai::AIObject*) */

void __thiscall
dice::bf::ai::AITemplatePhysical::initFromObject(AITemplatePhysical *this,AIObject *param_1)

{
  float fVar1;
  int *piVar3;
  undefined8 uVar2;
  float *pfVar4;
  double dVar5;
  double dVar6;
  
  if (this[0x1c] == (AITemplatePhysical)0x0) {
    piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x10))(param_1);
    piVar3 = (int *)(**(code **)(*piVar3 + 0x20))(piVar3,&DAT_0000c4a4,&DAT_0000c4a4);
    if (piVar3 == (int *)0x0) {
      fVar1 = 1e+06;
    }
    else {
      dVar5 = (double)(**(code **)(*piVar3 + 0x2c))();
      dVar6 = (double)(**(code **)(*piVar3 + 0x1c))(piVar3);
      fVar1 = (float)(dVar6 - dVar5);
    }
    *(float *)(this + 4) = fVar1;
    piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x10))(param_1);
    piVar3 = (int *)(**(code **)(*piVar3 + 0x20))(piVar3,&DAT_0000c422,&DAT_0000c422);
    if (piVar3 != (int *)0x0) {
      dVar5 = (double)(**(code **)(*piVar3 + 0xa0))();
      *(float *)(this + 8) = (float)dVar5;
    }
    piVar3 = IAIEnvironment::instance;
    uVar2 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
    piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))(piVar3,uVar2);
    if (piVar3 != (int *)0x0) {
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x1c))();
      *(float *)(this + 0xc) =
           (pfVar4[5] - pfVar4[2]) * (pfVar4[3] - *pfVar4) * (pfVar4[4] - pfVar4[1]);
      dVar5 = (double)(**(code **)(*piVar3 + 0x20))(piVar3);
      *(float *)(this + 0x14) = (float)dVar5;
    }
    this[0x1c] = (AITemplatePhysical)0x1;
  }
  return;
}


