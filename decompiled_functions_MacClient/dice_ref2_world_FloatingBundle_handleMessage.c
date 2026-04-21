/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FloatingBundle::handleMessage
 * Entry: 00042168
 * Naming: semantic
 */


/* dice::ref2::world::FloatingBundle::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::FloatingBundle::handleMessage(ICompositeObject *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  char cVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  string asStack_f0 [12];
  string asStack_e4 [12];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  iVar3 = *(int *)(param_1 + 0x60);
  iVar4 = *(int *)(param_1 + 0x4c);
  if (iVar3 == 0) {
    std::string::string(asStack_f0,"");
    std::string::string(asStack_e4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_f0,0,asStack_e4);
    std::operator<<(aoStack_b8,"No pshyicsNodeComp!");
    Debug::~Debug(aDStack_d8);
    std::string::~string(asStack_e4);
    std::string::~string(asStack_f0);
  }
  else if (param_2 == 0x14) {
    if (param_1 == (ICompositeObject *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
    }
    while (piVar10 != (int *)0x0) {
      piVar9 = (int *)(**(code **)(*piVar10 + 0x20))(piVar10,&DAT_0000c4a4,&DAT_0000c4a4);
      if (piVar9 != (int *)0x0) goto LAB_000422c4;
      piVar10 = (int *)piVar10[0x14];
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = (int *)(**(code **)(*piVar10 + 8))(piVar10,&DAT_0000c378);
      }
    }
    piVar9 = (int *)0x0;
LAB_000422c4:
    if ((piVar9 != (int *)0x0) && (cVar11 = (**(code **)(*piVar9 + 0x94))(), cVar11 != '\0')) {
      param_1[0xf6] = (ICompositeObject)0x1;
      piVar10 = (int *)getRootParent(param_1);
      pfVar5 = (float *)(**(code **)(*piVar10 + 0x30))();
      pfVar6 = (float *)(**(code **)(*(int *)param_1 + 0x30))(param_1);
      dVar13 = (double)(*pfVar6 - *pfVar5);
      piVar10 = (int *)getRootParent(param_1);
      iVar7 = (**(code **)(*piVar10 + 0x30))();
      iVar8 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
      dVar14 = (double)(*(float *)(iVar8 + 8) - *(float *)(iVar7 + 8));
      piVar10 = (int *)getRootParent(param_1);
      dVar12 = (double)(**(code **)(*piVar10 + 0x40))();
      dVar15 = (double)(float)(dVar12 * 4.0);
      piVar10 = (int *)getRootParent(param_1);
      dVar12 = (double)(**(code **)(*piVar10 + 0x40))();
      fVar2 = 1.0;
      fVar1 = (float)((double)(float)(dVar12 * 2.0 + (double)(float)(dVar13 + dVar14)) / dVar15);
      if ((fVar1 <= 1.0) && (fVar2 = fVar1, fVar1 < 0.0)) {
        fVar2 = 0.0;
      }
      *(float *)(iVar3 + 0xb0) = (fVar2 + 0.1) * 0.05 * *(float *)(iVar4 + 0x204);
    }
  }
  else if (param_2 < 0x14) {
    if (0x12 < param_2) {
      if (param_1 == (ICompositeObject *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
      }
      while (piVar10 != (int *)0x0) {
        piVar9 = (int *)(**(code **)(*piVar10 + 0x20))(piVar10,&DAT_0000c4a4,&DAT_0000c4a4);
        if (piVar9 != (int *)0x0) goto LAB_0004255c;
        piVar10 = (int *)piVar10[0x14];
        if (piVar10 == (int *)0x0) {
          piVar10 = (int *)0x0;
        }
        else {
          piVar10 = (int *)(**(code **)(*piVar10 + 8))(piVar10,&DAT_0000c378);
        }
      }
      piVar9 = (int *)0x0;
LAB_0004255c:
      if ((piVar9 != (int *)0x0) && (cVar11 = (**(code **)(*piVar9 + 0x94))(), cVar11 != '\0')) {
        param_1[0xf6] = (ICompositeObject)0x0;
      }
    }
  }
  else if (param_2 < 0x16) {
    if (param_1 == (ICompositeObject *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
    }
    while (piVar10 != (int *)0x0) {
      piVar9 = (int *)(**(code **)(*piVar10 + 0x20))(piVar10,&DAT_0000c4a4,&DAT_0000c4a4);
      if (piVar9 != (int *)0x0) goto LAB_0004249c;
      piVar10 = (int *)piVar10[0x14];
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = (int *)(**(code **)(*piVar10 + 8))(piVar10,&DAT_0000c378);
      }
    }
    piVar9 = (int *)0x0;
LAB_0004249c:
    if ((piVar9 != (int *)0x0) && (cVar11 = (**(code **)(*piVar9 + 0x94))(), cVar11 != '\0')) {
      param_1[0xf5] = (ICompositeObject)0x1;
    }
  }
  return;
}


