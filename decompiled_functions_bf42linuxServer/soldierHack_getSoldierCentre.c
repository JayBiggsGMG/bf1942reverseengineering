// Original: soldierHack_getSoldierCentre
// Cleaned: soldierHack::getSoldierCentre
// Address: 0x085288D0


/* dice::bf::ai::(anonymous namespace)::soldierHack_getSoldierCentre(dice::ref2::Pos3&,
   dice::ref2::Vec3&, dice::bf::ai::AIObject*) */

void dice::bf::ai::(anonymous_namespace)::soldierHack_getSoldierCentre
               (Pos3 *param_1,Vec3 *param_2,AIObject *param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  allocator *paVar10;
  undefined4 uVar11;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  iVar6 = (**(code **)(*(int *)param_3 + 0xa0))(param_3);
  if (iVar6 == 3) {
    local_2c[1] = 0xbf333333;
    *(undefined4 *)(param_2 + 4) = 0xbf333333;
    *(undefined4 *)param_2 = 0;
  }
  else {
    iVar6 = (**(code **)(*(int *)param_3 + 0xa0))(param_3);
    if (iVar6 != 2) {
      uVar8 = (**(code **)(*(int *)param_3 + 0xa0))(param_3);
      uVar11 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 1) {
        std::string::string((string *)local_2c,"",local_12c);
        paVar10 = local_14c;
        puVar9 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar10);
        ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_2c,puVar9,paVar10,uVar11);
        std::operator<<(local_10c,"Unknown pose");
        ref2::Debug::~Debug(local_11c);
        LOCK();
        piVar1 = (int *)(local_13c[0] + -4);
        iVar6 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_2c[0] + -4);
        iVar6 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        }
        goto LAB_085289b4;
      }
    }
    local_2c[1] = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)param_2 = 0;
  }
  local_2c[2] = 0;
  local_2c[0] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
LAB_085289b4:
  pfVar7 = (float *)(**(code **)(*(int *)param_3 + 0x1c))(param_3);
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar4 = pfVar7[1];
  fVar5 = pfVar7[2];
  *(float *)param_1 = *(float *)param_2 + *pfVar7;
  *(float *)(param_1 + 4) = fVar2 + fVar4;
  *(float *)(param_1 + 8) = fVar3 + fVar5;
  return;
}

