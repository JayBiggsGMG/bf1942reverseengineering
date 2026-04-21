// Original: resetControls
// Cleaned: resetControls
// Address: 0x08633410


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::PlaneControl::resetControls(dice::bf::ai::Bot*, dice::bf::ai::Information*,
   dice::ref2::io::PlayerInput*, bool, bool, bool) */

undefined4
dice::bf::ai::PlaneControl::resetControls
          (Bot *param_1,Information *param_2,PlayerInput *param_3,bool param_4,bool param_5,
          bool param_6)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  int *piVar5;
  undefined4 uVar6;
  longdouble lVar7;
  
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  piVar5 = (int *)0x0;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIPlanInterpreter/PlaneControl.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x344;
  if (param_2 != (Information *)0xffffffdc) {
    piVar5 = *(int **)(param_2 + 0x2c);
  }
  uVar6 = 0;
  cVar1 = (**(code **)(*(int *)param_1 + 0x180))(param_1);
  uVar3 = extraout_ECX;
  if (cVar1 == '\0') {
    lVar7 = (longdouble)(**(code **)(*piVar5 + 0x1c))(piVar5);
    uVar3 = extraout_ECX_02;
    if (lVar7 < (longdouble)_DAT_08665fa0) {
      uVar6 = 1;
    }
  }
  uVar4 = uVar6;
  if (((char)uVar6 != '\0') && (param_4)) {
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,0,uVar6,uVar6);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)param_3 = 0;
    }
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,2,uVar3,uVar3);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(param_3 + 8) = 0;
    }
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,1,uVar3,uVar3);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(param_3 + 4) = 0;
    }
    uVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,3,uVar3,uVar3);
    uVar3 = extraout_ECX_01;
    if ((char)uVar4 != '\0') {
      *(undefined4 *)(param_3 + 0xc) = 0;
    }
  }
  if (param_5) {
    cVar1 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,4,uVar4,uVar4);
    if (cVar1 != '\0') {
      *(undefined4 *)(param_3 + 0x10) = 0;
    }
    cVar1 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,5,uVar6,uVar6);
    uVar3 = extraout_ECX_00;
    if (cVar1 != '\0') {
      *(undefined4 *)(param_3 + 0x14) = 0;
    }
  }
  if (param_6) {
    cVar1 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,8,uVar3,uVar3);
    if (cVar1 != '\0') {
      *(undefined4 *)(param_3 + 0x20) = 0;
    }
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,0x17,extraout_EDX,
                       extraout_EDX);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(param_3 + 0x5c) = 0;
    }
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,0xe,uVar3,uVar3);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(param_3 + 0x38) = 0;
    }
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,0xf,uVar3,uVar3);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(param_3 + 0x3c) = 0;
    }
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,0x10,uVar3,uVar3);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(param_3 + 0x40) = 0;
    }
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,0x1d,uVar3,uVar3);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(param_3 + 0x74) = 0;
    }
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,0x1c,uVar3,uVar3);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(param_3 + 0x70) = 0;
    }
    cVar1 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,10,uVar3,uVar3);
    if (cVar1 != '\0') {
      *(undefined4 *)(param_3 + 0x28) = 0;
    }
    cVar1 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,0x18,uVar6,uVar6);
    if (cVar1 != '\0') {
      *(undefined4 *)(param_3 + 0x60) = 0;
    }
  }
  return 1;
}

