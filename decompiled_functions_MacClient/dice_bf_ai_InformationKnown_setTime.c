/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationKnown::setTime
 * Entry: 006684b0
 * Naming: semantic
 */


/* dice::bf::ai::InformationKnown::setTime(float) */

void __thiscall dice::bf::ai::InformationKnown::setTime(InformationKnown *this,float param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  char cVar6;
  int *piVar5;
  int iVar7;
  InformationKnown *pIVar8;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  dVar10 = (double)param_1;
  if ((double)(*(float *)(this + 0x1c) + *(float *)(this + 8)) < dVar10) {
    puVar2 = (undefined4 *)(**(code **)(**(int **)(this + 0x20) + 0x1c))();
    uVar4 = puVar2[1];
    *(undefined4 *)(this + 0x44) = *puVar2;
    *(undefined4 *)(this + 0x48) = uVar4;
    *(undefined4 *)(this + 0x4c) = puVar2[2];
    puVar3 = (undefined8 *)(**(code **)(**(int **)(this + 0x20) + 0x20))();
    uVar9 = puVar3[1];
    *(undefined8 *)(this + 0x50) = *puVar3;
    *(undefined8 *)(this + 0x58) = uVar9;
    uVar9 = puVar3[3];
    *(undefined8 *)(this + 0x60) = puVar3[2];
    *(undefined8 *)(this + 0x68) = uVar9;
    uVar9 = puVar3[5];
    *(undefined8 *)(this + 0x70) = puVar3[4];
    *(undefined8 *)(this + 0x78) = uVar9;
    uVar9 = puVar3[7];
    *(undefined8 *)(this + 0x80) = puVar3[6];
    *(undefined8 *)(this + 0x88) = uVar9;
    uVar4 = (**(code **)(**(int **)(this + 0x20) + 0x28))();
    *(undefined4 *)(this + 0x90) = uVar4;
    if ((*(uint *)(this + 0x10) & 8) != 0) {
      piVar5 = *(int **)(this + 0x24);
      (**(code **)(*piVar5 + 0x10))(dVar10,piVar5);
      dVar11 = (double)(**(code **)(*piVar5 + 0x14))(piVar5);
      iVar7 = *(int *)(this + 0x30);
      dVar13 = 0.25;
      dVar12 = (double)SCurve::calculate(*(float *)(iVar7 + 0x14));
      dVar12 = (double)(float)(dVar12 * 0.5 + dVar13);
      dVar11 = (double)SCurve::calculate((float)dVar11);
      *(float *)(iVar7 + 0x10) = (float)(dVar11 * 0.25 + dVar12);
    }
    iVar7 = 0;
    pIVar8 = this;
    do {
      if (*(int **)(pIVar8 + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)(pIVar8 + 0x24) + 0x10))(dVar10);
      }
      iVar7 = iVar7 + 1;
      pIVar8 = pIVar8 + 4;
    } while (iVar7 < 6);
    *(float *)(this + 0x1c) = (float)dVar10;
    cVar6 = (**(code **)(**(int **)(this + 0x20) + 0x6c))();
    piVar5 = IAIEnvironment::instance;
    if (cVar6 != '\0') {
      uVar1 = *(uint *)(this + 0x10);
      uVar9 = (**(code **)(**(int **)(this + 0x20) + 0x58))
                        (*(int **)(this + 0x20),*(undefined4 *)(this + 0x94));
      piVar5 = (int *)(**(code **)(*piVar5 + 0xdc))
                                (piVar5,*(undefined4 *)(this + 0x94),uVar1 >> 3 & 1);
      (**(code **)(*piVar5 + 0x10))(piVar5,uVar9);
    }
  }
  *(float *)(this + 0x3c) = (float)dVar10;
  return;
}


