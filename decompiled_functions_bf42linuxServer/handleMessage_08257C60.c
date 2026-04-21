// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x08257C60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Wing::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::Wing::handleMessage(ICompositeObject *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  longdouble lVar10;
  longdouble lVar11;
  undefined1 *puVar12;
  allocator *paVar13;
  int iVar14;
  float local_164;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar14 = *(int *)(param_1 + 0x4c);
  iVar3 = *(int *)(param_1 + 0x60);
  if (iVar3 == 0) {
    std::string::string((string *)local_11c,"",local_12c);
    paVar13 = local_14c;
    puVar12 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar13);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar12,paVar13,iVar14);
    std::operator<<(local_fc,"no physicsNodeComp!");
    Debug::~Debug(local_10c);
    LOCK();
    piVar6 = (int *)(local_13c[0] + -4);
    iVar14 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar14 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar6 = (int *)(local_11c[0] + -4);
    iVar14 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar14 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  else if (param_2 == 0x14) {
    piVar6 = (int *)0x0;
    if (param_1 != (ICompositeObject *)0x0) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject,iVar3,iVar3);
    }
    while (piVar6 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar6 + 0x28))(piVar6,0xc4a4,0xc4a4,piVar6);
      if (piVar7 != (int *)0x0) goto LAB_08257e3f;
      piVar7 = (int *)piVar6[0x14];
      piVar6 = (int *)0x0;
      if (piVar7 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar7 + 8))(piVar7,IID_ICompositeObject);
      }
    }
    piVar7 = (int *)0x0;
LAB_08257e3f:
    if ((piVar7 != (int *)0x0) && (cVar5 = (**(code **)(*piVar7 + 0x94))(piVar7), cVar5 != '\0')) {
      param_1[0xee] = (ICompositeObject)0x1;
      pfVar8 = (float *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
      piVar6 = (int *)getRootParent(param_1);
      pfVar9 = (float *)(**(code **)(*piVar6 + 0x38))(piVar6);
      fVar1 = *pfVar9;
      fVar2 = *pfVar8;
      piVar6 = (int *)getRootParent(param_1);
      lVar10 = (longdouble)(**(code **)(*piVar6 + 0x48))(piVar6);
      piVar6 = (int *)getRootParent(param_1);
      lVar11 = (longdouble)(**(code **)(*piVar6 + 0x48))(piVar6);
      fVar1 = (float)((longdouble)(float)(lVar10 + (longdouble)(fVar2 - fVar1)) / (lVar11 + lVar11))
      ;
      local_164 = 1.0;
      if ((fVar1 <= 1.0) && (local_164 = _DAT_08665fa0, _DAT_08665fa0 <= fVar1)) {
        local_164 = fVar1;
      }
      pfVar8 = (float *)(**(code **)(*piVar7 + 0x70))(piVar7);
      if (*pfVar8 < 0.0) {
        local_164 = _DAT_0866ebd4 - local_164;
      }
      *(float *)(param_1 + 0x148) = local_164 * *(float *)(iVar14 + 0x1b0);
      *(float *)(param_1 + 0x14c) = local_164 * *(float *)(iVar14 + 0x1b4);
    }
  }
  else if (param_2 < 0x15) {
    if (param_2 == 0x13) {
      piVar6 = (int *)0x0;
      if (param_1 != (ICompositeObject *)0x0) {
        piVar6 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject,iVar3,iVar3)
        ;
      }
      while (piVar7 = piVar6, piVar7 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar7 + 0x28))(piVar7,0xc4a4,0xc4a4);
        if (piVar6 != (int *)0x0) goto LAB_08257cfe;
        piVar4 = (int *)piVar7[0x14];
        piVar6 = (int *)0x0;
        if (piVar4 != (int *)0x0) {
          piVar6 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ICompositeObject,piVar7,piVar7);
        }
      }
      piVar6 = (int *)0x0;
LAB_08257cfe:
      if ((piVar6 != (int *)0x0) && (cVar5 = (**(code **)(*piVar6 + 0x94))(piVar6), cVar5 != '\0'))
      {
        param_1[0xee] = (ICompositeObject)0x0;
        *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(iVar14 + 0x1b0);
        *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(iVar14 + 0x1b4);
      }
    }
  }
  else if (param_2 == 0x15) {
    piVar6 = (int *)0x0;
    if (param_1 != (ICompositeObject *)0x0) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject,iVar3,iVar3);
    }
    while (piVar6 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar6 + 0x28))(piVar6,0xc4a4,0xc4a4,piVar6);
      if (piVar7 != (int *)0x0) goto LAB_08257dab;
      piVar7 = (int *)piVar6[0x14];
      piVar6 = (int *)0x0;
      if (piVar7 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar7 + 8))(piVar7,IID_ICompositeObject);
      }
    }
    piVar7 = (int *)0x0;
LAB_08257dab:
    if ((piVar7 != (int *)0x0) && (cVar5 = (**(code **)(*piVar7 + 0x94))(piVar7), cVar5 != '\0')) {
      param_1[0xed] = (ICompositeObject)0x1;
    }
  }
  return;
}

