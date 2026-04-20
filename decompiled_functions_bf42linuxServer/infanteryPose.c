// Original: infanteryPose
// Cleaned: infanteryPose
// Address: 0x0862E980


/* dice::bf::ai::infanteryPose(dice::ref2::io::PlayerInput*, dice::bf::ai::SoldierPose,
   dice::bf::ai::SoldierPose) */

undefined4
dice::bf::ai::infanteryPose
          (Input<dice::ref2::io::PlayerInputMap,55u> *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  bool bVar5;
  undefined1 *puVar6;
  allocator *paVar7;
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [32];
  Debug local_fc [16];
  ostream local_ec [224];
  
  if (param_2 == 2) {
    if (param_3 == 2) {
LAB_0862ea85:
      cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        (param_1,0x1d,param_2,param_2);
      if (cVar3 != '\0') {
        *(undefined4 *)(param_1 + 0x74) = 0;
      }
      cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        (param_1,0x1c,extraout_ECX,extraout_ECX);
      goto joined_r0x0862eaad;
    }
    if (2 < param_3) {
LAB_0862eac0:
      bVar5 = param_3 == 3;
LAB_0862eac3:
      if (bVar5) {
        uVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                          (param_1,0x1d,param_2,param_2);
        if ((char)uVar4 != '\0') {
          uVar4 = 0;
          *(undefined4 *)(param_1 + 0x74) = 0;
        }
        cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                          (param_1,0x1c,uVar4,uVar4);
        if (cVar3 == '\0') {
          return 1;
        }
        *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
        return 1;
      }
      goto LAB_0862e9ad;
    }
    param_3 = param_3 + -1;
    if (param_3 != 0) goto LAB_0862e9ad;
  }
  else if (param_2 < 3) {
    if (param_2 != 1) goto LAB_0862e9ad;
    param_2 = 0;
    if (param_3 != 2) {
      param_2 = 0;
      if (2 < param_3) goto LAB_0862eac0;
      param_3 = param_3 + -1;
      param_2 = 0;
      iVar2 = param_3;
LAB_0862ea7f:
      if (iVar2 != 0) {
LAB_0862e9ad:
        std::string::string((string *)local_14c,"",local_13c);
        paVar7 = local_11c;
        puVar6 = &DAT_08663f96;
        std::string::string((string *)local_12c,"",paVar7);
        ref2::Debug::Debug(local_fc,4,(string *)local_12c,0,(string *)local_14c,puVar6,paVar7,
                           param_3);
        std::operator<<(local_ec,"Internal error, unknown pose.");
        ref2::Debug::~Debug(local_fc);
        LOCK();
        piVar1 = (int *)(local_12c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_14c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
        }
        return 0;
      }
      goto LAB_0862ea85;
    }
  }
  else {
    if (param_2 != 3) goto LAB_0862e9ad;
    if (param_3 != 2) {
      if (param_3 < 3) {
        param_3 = param_3 + -1;
        bVar5 = param_3 == 0;
        goto LAB_0862eac3;
      }
      iVar2 = param_3 + -3;
      goto LAB_0862ea7f;
    }
  }
  uVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    (param_1,0x1d,param_2,param_2);
  if ((char)uVar4 != '\0') {
    uVar4 = 0x3f800000;
    *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    (param_1,0x1c,uVar4,uVar4);
joined_r0x0862eaad:
  if (cVar3 != '\0') {
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  return 1;
}

