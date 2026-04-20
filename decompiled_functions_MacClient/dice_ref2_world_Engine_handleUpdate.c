/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Engine::handleUpdate
 * Entry: 000411b4
 * Naming: semantic
 */


/* dice::ref2::world::Engine::handleUpdate(float, unsigned int) */

void dice::ref2::world::Engine::handleUpdate(float param_1,uint param_2)

{
  float fVar1;
  int iVar2;
  RotationalBundleTemplate *pRVar4;
  RotationalBundleTemplate *pRVar5;
  ulonglong uVar3;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auStack_110 [8];
  float local_108;
  float local_104 [3];
  float local_f8 [3];
  string asStack_ec [12];
  string asStack_e0 [16];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  dVar7 = (double)param_1;
  pRVar4 = (RotationalBundleTemplate *)
           (**(code **)(**(int **)(param_2 + 0x4c) + 8))(*(int **)(param_2 + 0x4c),0x8c230);
  pRVar5 = pRVar4;
  if (pRVar4 != (RotationalBundleTemplate *)0x0) {
    pRVar5 = pRVar4 + -0x1f0;
  }
  dVar9 = 0.0;
  uVar3 = (**(code **)(*(int *)pRVar5 + 0xe4))();
  if ((uVar3 & 0x10) != 0) {
    *(float *)(param_2 + 300) = 1.0;
  }
  if (*(int *)(param_2 + 0x50) != 0) {
    if (*(float *)(pRVar5 + 0x1b4) != 0.0) {
      RotationalBundle::calculateAndClipAngle((RotationalBundle *)param_2,pRVar5,0,(float)dVar7);
    }
    if (*(float *)(pRVar5 + 0x1b8) != 0.0) {
      RotationalBundle::calculateAndClipAngle((RotationalBundle *)param_2,pRVar5,1,(float)dVar7);
    }
    if (*(float *)(pRVar5 + 0x1bc) != 0.0) {
      RotationalBundle::calculateAndClipAngle((RotationalBundle *)param_2,pRVar5,2,(float)dVar7);
    }
    (**(code **)(*(int *)pRVar4 + 0x14))(auStack_110,pRVar4);
    dVar8 = (double)(*(float *)(param_2 + 0x114) / local_108);
    (**(code **)(*(int *)pRVar4 + 0x14))(local_104,pRVar4);
    if (0.0 < local_104[0]) {
      (**(code **)(*(int *)pRVar4 + 0x14))(local_f8,pRVar4);
      dVar9 = (double)(*(float *)(param_2 + 0x10c) / local_f8[0]);
    }
    iVar2 = *(int *)(param_2 + 0x60);
    if (iVar2 == 0) {
      std::string::string(asStack_ec,"");
      std::string::string(asStack_e0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_ec,0,asStack_e0);
      std::operator<<(aoStack_b0,"No physicsNodeComp!");
      Debug::~Debug(aDStack_d0);
      std::string::~string(asStack_e0);
      std::string::~string(asStack_ec);
    }
    else {
      if ((0.0 < *(float *)(iVar2 + 0xb8)) &&
         (fVar1 = *(float *)(iVar2 + 0xb8) - (float)(dVar7 / (double)*(float *)(pRVar5 + 0x3b4)),
         *(float *)(iVar2 + 0xb8) = fVar1, fVar1 < 0.0)) {
        *(float *)(iVar2 + 0xb8) = 0.0;
      }
      if (((*(float *)(param_2 + 300) < -0.1) && (0.0 < *(float *)(iVar2 + 0xa0))) ||
         ((0.1 < *(float *)(param_2 + 300) && (*(float *)(iVar2 + 0xa0) < 0.0)))) {
        *(undefined1 *)(iVar2 + 0xb4) = 1;
      }
      else {
        *(undefined1 *)(iVar2 + 0xb4) = 0;
      }
      fVar1 = -(*(float *)(iVar2 + 0xa0) * 0.5 - (float)(dVar8 - (double)*(float *)(iVar2 + 0xa4)))
              * 0.05 + *(float *)(iVar2 + 0xa0);
      if (*(char *)(param_2 + 0x14a) == '\0') {
        fVar1 = 0.0;
        *(float *)(iVar2 + 0xa0) = 0.0;
      }
      dVar7 = (double)fVar1;
      if (1.2000000476837158 < (double)fVar1) {
        dVar7 = 1.2000000476837158;
      }
      if (dVar7 < -1.0) {
        dVar7 = -1.0;
      }
      dVar8 = (double)*(float *)(pRVar5 + 0x568);
      if (0.0 < dVar8) {
        dVar6 = (double)_fabs(dVar7);
        fVar1 = (float)(dVar8 * (double)(float)dVar6 + (double)*(float *)(param_2 + 0x14c));
        *(float *)(param_2 + 0x14c) = fVar1;
        fVar1 = fVar1 - *(float *)(pRVar5 + 0x56c);
        *(float *)(param_2 + 0x14c) = fVar1;
        if (fVar1 < 1.0) {
          if (fVar1 < 0.0) {
            *(float *)(param_2 + 0x14c) = 0.0;
          }
        }
        else {
          *(undefined1 *)(param_2 + 0x14a) = 0;
          dVar7 = 0.0;
          *(float *)(param_2 + 0x14c) = 1.0;
        }
      }
      *(float *)(iVar2 + 0xa0) = (float)dVar7;
      *(float *)(iVar2 + 0xb0) = (float)dVar9;
      if (((*(float *)(pRVar5 + 0x3ac) < (float)dVar7) && (*(float *)(iVar2 + 0xb8) == 0.0)) &&
         (*(int *)(iVar2 + 0xbc) < *(int *)(pRVar5 + 0x3a0))) {
        *(int *)(iVar2 + 0xbc) = *(int *)(iVar2 + 0xbc) + 1;
      }
      if ((*(float *)(iVar2 + 0xa0) < *(float *)(pRVar5 + 0x3b0)) && (1 < *(int *)(iVar2 + 0xbc))) {
        *(int *)(iVar2 + 0xbc) = *(int *)(iVar2 + 0xbc) + -1;
      }
      *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(iVar2 + 0xa4);
      *(float *)(iVar2 + 0xa4) = 0.0;
      *(float *)(iVar2 + 0xac) = 0.0;
      (**(code **)(*(int *)param_2 + 0xf8))(param_2);
    }
  }
  return;
}


