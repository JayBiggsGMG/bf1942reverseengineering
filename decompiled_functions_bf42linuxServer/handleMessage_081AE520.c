// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x081AE520


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Bundle::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void __thiscall
dice::ref2::world::Bundle::handleMessage(Bundle *this,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  ICompositeObject *pIVar3;
  float fVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  allocator *extraout_ECX_03;
  allocator *paVar10;
  allocator *extraout_ECX_04;
  longdouble lVar11;
  undefined1 *puVar12;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  float local_2c;
  float local_28;
  float local_24;
  
  iVar1 = *(int *)(this + 0x4c);
  piVar6 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
  piVar7 = (int *)0x0;
  uVar5 = extraout_ECX;
  if (piVar6 != (int *)0x0) {
    piVar7 = (int *)(**(code **)(*piVar6 + 8))(piVar6,IID_IPlayerObject,0,0);
    uVar5 = extraout_ECX_00;
  }
  while (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x9c))(piVar7,param_2,param_3,uVar5);
    piVar6 = (int *)piVar7[0x15];
    piVar7 = (int *)0x0;
    uVar5 = extraout_ECX_01;
    if (piVar6 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar6 + 8))(piVar6,IID_IPlayerObject,0,0);
      uVar5 = extraout_ECX_02;
    }
  }
  uVar8 = 0;
  if ((*(char *)(iVar1 + 0x14c) == '\x01') && (param_2 == 0x15)) {
    piVar7 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,uVar5,uVar5);
    while (piVar6 = piVar7, piVar6 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar6 + 0x28))(piVar6,0xc4a4,0xc4a4,iVar1);
      if (piVar7 != (int *)0x0) goto LAB_081ae615;
      piVar2 = (int *)piVar6[0x14];
      piVar7 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        piVar7 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_ICompositeObject,piVar6,piVar6);
      }
    }
    piVar7 = (int *)0x0;
LAB_081ae615:
    uVar8 = 0;
    if ((piVar7 != (int *)0x0) &&
       (uVar8 = (**(code **)(*piVar7 + 0x94))(piVar7), (char)uVar8 != '\0')) {
      uVar8 = (**(code **)(*(int *)this + 0x2c))(this,0x1000,0,uVar8);
      pIVar3 = *(ICompositeObject **)(this + 0x50);
      if (pIVar3 != (ICompositeObject *)0x0) {
        (**(code **)(*(int *)pIVar3 + 0x84))(pIVar3,this,iVar1,iVar1);
        piVar7 = (int *)getRootParent(pIVar3);
        lVar11 = (longdouble)(**(code **)(*piVar7 + 0x48))(piVar7);
        pfVar9 = (float *)(**(code **)(*(int *)this + 0x38))(this);
        local_2c = *pfVar9;
        local_24 = pfVar9[2];
        local_28 = pfVar9[1] + (float)(lVar11 + lVar11);
        piVar7 = (int *)getRootParent(pIVar3);
        pfVar9 = (float *)(**(code **)(*piVar7 + 0x38))(piVar7);
        local_2c = local_2c - *pfVar9;
        local_28 = local_28 - pfVar9[1];
        local_24 = local_24 - pfVar9[2];
        fVar4 = local_24 * local_24 + local_2c * local_2c + local_28 * local_28;
        if (_DAT_08665f9c <= ABS(fVar4 - 1.0)) {
          if (_DAT_08665f9c <= ABS(fVar4)) {
            fVar4 = 1.0 / SQRT(fVar4);
            local_2c = local_2c * fVar4;
            local_28 = local_28 * fVar4;
            local_24 = fVar4 * local_24;
          }
          else {
            local_2c = 0.0;
            local_28 = 0.0;
            local_24 = 0.0;
          }
        }
        local_2c = local_2c * _DAT_0866d614;
        local_28 = local_28 * _DAT_0866d614;
        local_24 = _DAT_0866d614 * local_24;
        piVar7 = *(int **)(this + 0x60);
        if (piVar7 == (int *)0x0) {
          piVar6 = piVar7;
          std::string::string((string *)local_12c,"",local_13c);
          paVar10 = local_15c;
          puVar12 = &DAT_08663f96;
          std::string::string((string *)local_14c,"",paVar10);
          Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c,puVar12,paVar10,piVar6)
          ;
          std::operator<<(local_10c,"No physicsNodeComp!");
          Debug::~Debug(local_11c);
          LOCK();
          piVar6 = (int *)(local_14c[0] + -4);
          iVar1 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
          }
          paVar10 = (allocator *)(local_12c[0] + -0xc);
          LOCK();
          piVar6 = (int *)(local_12c[0] + -4);
          iVar1 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy(paVar10);
            paVar10 = extraout_ECX_04;
          }
        }
        else {
          (**(code **)(*piVar7 + 0xe0))(piVar7);
          paVar10 = extraout_ECX_03;
        }
        (**(code **)(*piVar7 + 0x40))(piVar7,&local_2c,paVar10,paVar10);
        local_16c = 0;
        local_168 = 0;
        local_164 = 0;
        uVar8 = (**(code **)(*piVar7 + 0x44))(piVar7,&local_16c);
      }
    }
  }
  SimpleObject::handleMessage(this,param_2,param_3,uVar8);
  return;
}

