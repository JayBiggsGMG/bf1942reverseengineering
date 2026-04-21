/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Bundle::handleMessage
 * Entry: 00162804
 * Naming: semantic
 */


/* dice::ref2::world::Bundle::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void __thiscall
dice::ref2::world::Bundle::handleMessage(Bundle *this,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  ICompositeObject *pIVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  char cVar7;
  float *pfVar6;
  double dVar8;
  double dVar9;
  float local_100;
  float local_fc;
  float local_f8;
  string asStack_f4 [12];
  string asStack_e8 [12];
  float local_dc;
  float local_d8;
  float local_d4;
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  iVar1 = *(int *)(this + 0x4c);
  piVar4 = (int *)(**(code **)(*(int *)this + 0x74))();
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
  }
  while (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x94))(piVar4,param_2,param_3);
    piVar4 = (int *)piVar4[0x15];
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
    }
  }
  if ((*(char *)(iVar1 + 0x18c) == '\x01') && ((int)param_2 == 0x15)) {
    if (this == (Bundle *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
    }
    while (piVar4 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar4 + 0x20))(piVar4,&DAT_0000c4a4,&DAT_0000c4a4);
      if (piVar5 != (int *)0x0) goto LAB_00162980;
      piVar4 = (int *)piVar4[0x14];
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
      }
    }
    piVar5 = (int *)0x0;
LAB_00162980:
    if ((piVar5 != (int *)0x0) && (cVar7 = (**(code **)(*piVar5 + 0x94))(), cVar7 != '\0')) {
      (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
      pIVar2 = *(ICompositeObject **)(this + 0x50);
      if (pIVar2 != (ICompositeObject *)0x0) {
        (**(code **)(*(int *)pIVar2 + 0x7c))(pIVar2,this);
        piVar4 = (int *)getRootParent(pIVar2);
        dVar8 = (double)(**(code **)(*piVar4 + 0x40))();
        dVar8 = (double)(float)(dVar8 * 2.0);
        pfVar6 = (float *)(**(code **)(*(int *)this + 0x30))(this);
        local_f8 = pfVar6[2];
        local_fc = (float)((double)pfVar6[1] + dVar8);
        local_100 = *pfVar6;
        piVar4 = (int *)getRootParent(pIVar2);
        pfVar6 = (float *)(**(code **)(*piVar4 + 0x30))();
        local_100 = local_100 - *pfVar6;
        local_fc = local_fc - pfVar6[1];
        local_f8 = local_f8 - pfVar6[2];
        dVar9 = (double)(local_f8 * local_f8 + local_100 * local_100 + local_fc * local_fc);
        dVar8 = (double)_fabs((double)(float)(dVar9 - 1.0));
        if (1.1920929e-07 <= (float)dVar8) {
          dVar8 = (double)_fabs(dVar9);
          if (1.1920929e-07 <= (float)dVar8) {
            dVar8 = (double)_sqrt(dVar9);
            fVar3 = 1.0 / (float)dVar8;
            local_100 = local_100 * fVar3;
            local_fc = local_fc * fVar3;
            local_f8 = local_f8 * fVar3;
          }
          else {
            local_100 = 0.0;
            local_fc = 0.0;
            local_f8 = 0.0;
          }
        }
        local_100 = local_100 * 10.0;
        local_fc = local_fc * 10.0;
        local_f8 = local_f8 * 10.0;
        piVar4 = *(int **)(this + 0x60);
        if (piVar4 == (int *)0x0) {
          std::string::string(asStack_f4,"");
          std::string::string(asStack_e8,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_f4,0,asStack_e8);
          std::operator<<(aoStack_b0,"No physicsNodeComp!");
          Debug::~Debug(aDStack_d0);
          std::string::~string(asStack_e8);
          std::string::~string(asStack_f4);
        }
        else {
          (**(code **)(*piVar4 + 0xe0))(piVar4);
        }
        (**(code **)(*piVar4 + 0x40))(piVar4,&local_100);
        local_dc = 0.0;
        local_d8 = 0.0;
        local_d4 = 0.0;
        (**(code **)(*piVar4 + 0x44))(piVar4,&local_dc);
      }
    }
  }
  SimpleObject::handleMessage(this,param_2,param_3);
  return;
}


