/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Wing::handleMessage
 * Entry: 000517d0
 * Naming: semantic
 */


/* dice::ref2::world::Wing::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::Wing::handleMessage(ICompositeObject *param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  string asStack_e0 [12];
  string asStack_d4 [12];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if (*(int *)(param_1 + 0x60) == 0) {
    std::string::string(asStack_e0,"");
    std::string::string(asStack_d4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_e0,0,asStack_d4);
    std::operator<<(aoStack_a8,"no physicsNodeComp!");
    Debug::~Debug(aDStack_c8);
    std::string::~string(asStack_d4);
    std::string::~string(asStack_e0);
  }
  else if (param_2 == 0x14) {
    if (param_1 == (ICompositeObject *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
    }
    while (piVar5 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar5 + 0x20))(piVar5,&DAT_0000c4a4,&DAT_0000c4a4);
      if (piVar4 != (int *)0x0) goto LAB_0005192c;
      piVar5 = (int *)piVar5[0x14];
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
    }
    piVar4 = (int *)0x0;
LAB_0005192c:
    if ((piVar4 != (int *)0x0) && (cVar6 = (**(code **)(*piVar4 + 0x94))(piVar4), cVar6 != '\0')) {
      param_1[0xf6] = (ICompositeObject)0x1;
      piVar5 = (int *)getRootParent(param_1);
      pfVar2 = (float *)(**(code **)(*piVar5 + 0x30))();
      pfVar3 = (float *)(**(code **)(*(int *)param_1 + 0x30))(param_1);
      dVar9 = (double)(*pfVar3 - *pfVar2);
      piVar5 = (int *)getRootParent(param_1);
      dVar7 = (double)(**(code **)(*piVar5 + 0x40))();
      dVar10 = (double)(float)(dVar7 * 2.0);
      piVar5 = (int *)getRootParent(param_1);
      dVar8 = (double)(**(code **)(*piVar5 + 0x40))();
      dVar7 = 1.0;
      dVar8 = (double)(float)((double)(float)(dVar9 + dVar8) / dVar10);
      if ((dVar8 <= 1.0) && (dVar7 = dVar8, dVar8 < 0.10000000149011612)) {
        dVar7 = 0.10000000149011612;
      }
      pfVar2 = (float *)(**(code **)(*piVar4 + 0x70))(piVar4);
      if (*pfVar2 < 0.0) {
        dVar7 = (double)(float)(1.0 - dVar7);
      }
      *(float *)(param_1 + 0x150) = (float)((double)*(float *)(iVar1 + 0x1f0) * dVar7);
      *(float *)(param_1 + 0x154) = (float)((double)*(float *)(iVar1 + 500) * dVar7);
    }
  }
  else if (param_2 < 0x14) {
    if (0x12 < param_2) {
      if (param_1 == (ICompositeObject *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
      }
      while (piVar5 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar5 + 0x20))(piVar5,&DAT_0000c4a4,&DAT_0000c4a4);
        if (piVar4 != (int *)0x0) goto LAB_00051ba8;
        piVar5 = (int *)piVar5[0x14];
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
        }
      }
      piVar4 = (int *)0x0;
LAB_00051ba8:
      if ((piVar4 != (int *)0x0) && (cVar6 = (**(code **)(*piVar4 + 0x94))(), cVar6 != '\0')) {
        param_1[0xf6] = (ICompositeObject)0x0;
        *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(iVar1 + 0x1f0);
        *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(iVar1 + 500);
      }
    }
  }
  else if (param_2 < 0x16) {
    if (param_1 == (ICompositeObject *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
    }
    while (piVar5 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar5 + 0x20))(piVar5,&DAT_0000c4a4,&DAT_0000c4a4);
      if (piVar4 != (int *)0x0) goto LAB_00051ae8;
      piVar5 = (int *)piVar5[0x14];
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
    }
    piVar4 = (int *)0x0;
LAB_00051ae8:
    if ((piVar4 != (int *)0x0) && (cVar6 = (**(code **)(*piVar4 + 0x94))(), cVar6 != '\0')) {
      param_1[0xf5] = (ICompositeObject)0x1;
    }
  }
  return;
}


