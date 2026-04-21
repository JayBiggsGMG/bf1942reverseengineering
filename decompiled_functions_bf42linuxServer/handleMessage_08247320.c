// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x08247320


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FloatingBundle::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::FloatingBundle::handleMessage(ICompositeObject *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  int *piVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  longdouble lVar14;
  longdouble lVar15;
  undefined1 *puVar16;
  allocator *paVar17;
  int iVar18;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar18 = *(int *)(param_1 + 0x4c);
  iVar5 = *(int *)(param_1 + 0x60);
  if (iVar5 == 0) {
    std::string::string((string *)local_11c,"",local_12c);
    paVar17 = local_14c;
    puVar16 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar17);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar16,paVar17,iVar18);
    std::operator<<(local_fc,"No pshyicsNodeComp!");
    Debug::~Debug(local_10c);
    LOCK();
    piVar8 = (int *)(local_13c[0] + -4);
    iVar18 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar18 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar8 = (int *)(local_11c[0] + -4);
    iVar18 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar18 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  else if (param_2 == 0x14) {
    piVar8 = (int *)0x0;
    if (param_1 != (ICompositeObject *)0x0) {
      piVar8 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject);
    }
    while (piVar8 != (int *)0x0) {
      piVar9 = (int *)(**(code **)(*piVar8 + 0x28))(piVar8,0xc4a4,0xc4a4,piVar8);
      if (piVar9 != (int *)0x0) goto LAB_082474df;
      piVar9 = (int *)piVar8[0x14];
      piVar8 = (int *)0x0;
      if (piVar9 != (int *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar9 + 8))(piVar9,IID_ICompositeObject,0,0);
      }
    }
    piVar9 = (int *)0x0;
LAB_082474df:
    if ((piVar9 != (int *)0x0) && (cVar7 = (**(code **)(*piVar9 + 0x94))(piVar9), cVar7 != '\0')) {
      param_1[0xee] = (ICompositeObject)0x1;
      pfVar10 = (float *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
      piVar8 = (int *)getRootParent(param_1);
      pfVar11 = (float *)(**(code **)(*piVar8 + 0x38))(piVar8);
      fVar1 = *pfVar11;
      fVar2 = *pfVar10;
      iVar12 = (**(code **)(*(int *)param_1 + 0x38))(param_1);
      piVar8 = (int *)getRootParent(param_1);
      iVar13 = (**(code **)(*piVar8 + 0x38))(piVar8);
      fVar3 = *(float *)(iVar13 + 8);
      fVar4 = *(float *)(iVar12 + 8);
      piVar8 = (int *)getRootParent(param_1);
      lVar14 = (longdouble)(**(code **)(*piVar8 + 0x48))(piVar8);
      piVar8 = (int *)getRootParent(param_1);
      lVar15 = (longdouble)(**(code **)(*piVar8 + 0x48))(piVar8);
      lVar15 = (longdouble)
               (float)(lVar14 + lVar14 + (longdouble)((fVar4 - fVar3) + (fVar2 - fVar1))) /
               (lVar15 * (longdouble)_DAT_08674604);
      lVar14 = (longdouble)1;
      if ((lVar15 <= (longdouble)1) && (lVar14 = lVar15, lVar15 < (longdouble)0)) {
        lVar14 = (longdouble)0;
      }
      *(float *)(iVar5 + 0xb0) =
           (float)((lVar14 + (longdouble)_DAT_08665fa0) * (longdouble)_DAT_08674ba8 *
                  (longdouble)*(float *)(iVar18 + 0x1c4));
    }
  }
  else if (param_2 < 0x15) {
    if (param_2 == 0x13) {
      piVar8 = (int *)0x0;
      if (param_1 != (ICompositeObject *)0x0) {
        piVar8 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject);
      }
      while (piVar9 = piVar8, piVar9 != (int *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar9 + 0x28))(piVar9,0xc4a4,0xc4a4,iVar5);
        if (piVar8 != (int *)0x0) goto LAB_082473be;
        piVar6 = (int *)piVar9[0x14];
        piVar8 = (int *)0x0;
        if (piVar6 != (int *)0x0) {
          piVar8 = (int *)(**(code **)(*piVar6 + 8))(piVar6,IID_ICompositeObject,piVar9,piVar9);
        }
      }
      piVar8 = (int *)0x0;
LAB_082473be:
      if ((piVar8 != (int *)0x0) && (cVar7 = (**(code **)(*piVar8 + 0x94))(piVar8), cVar7 != '\0'))
      {
        param_1[0xee] = (ICompositeObject)0x0;
      }
    }
  }
  else if (param_2 == 0x15) {
    piVar8 = (int *)0x0;
    if (param_1 != (ICompositeObject *)0x0) {
      piVar8 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject);
    }
    while (piVar8 != (int *)0x0) {
      piVar9 = (int *)(**(code **)(*piVar8 + 0x28))(piVar8,0xc4a4,0xc4a4,piVar8);
      if (piVar9 != (int *)0x0) goto LAB_0824744b;
      piVar9 = (int *)piVar8[0x14];
      piVar8 = (int *)0x0;
      if (piVar9 != (int *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar9 + 8))(piVar9,IID_ICompositeObject,iVar5,iVar5);
      }
    }
    piVar9 = (int *)0x0;
LAB_0824744b:
    if ((piVar9 != (int *)0x0) && (cVar7 = (**(code **)(*piVar9 + 0x94))(piVar9), cVar7 != '\0')) {
      param_1[0xed] = (ICompositeObject)0x1;
    }
  }
  return;
}

