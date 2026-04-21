// Original: resetControls
// Cleaned: resetControls
// Address: 0x08615060


/* WARNING: Removing unreachable block (ram,0x086153bd) */
/* WARNING: Removing unreachable block (ram,0x0861543d) */
/* WARNING: Removing unreachable block (ram,0x08615442) */
/* WARNING: Removing unreachable block (ram,0x0861548f) */
/* WARNING: Removing unreachable block (ram,0x0861544c) */
/* WARNING: Removing unreachable block (ram,0x08615515) */
/* WARNING: Removing unreachable block (ram,0x0861558f) */
/* WARNING: Removing unreachable block (ram,0x08615594) */
/* WARNING: Removing unreachable block (ram,0x086155e1) */
/* WARNING: Removing unreachable block (ram,0x0861559e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BoatControl::resetControls(dice::bf::ai::Bot*, bool, bool, bool, bool&) */

undefined4
dice::bf::ai::BoatControl::resetControls
          (Bot *param_1,bool param_2,bool param_3,bool param_4,bool *param_5)

{
  Input<dice::ref2::io::PlayerInputMap,55u> *pIVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  Bot *extraout_EDX_00;
  int *piVar8;
  Bot *extraout_EDX_01;
  Bot *extraout_EDX_02;
  Bot *extraout_EDX_03;
  int *unaff_ESI;
  ushort uVar9;
  float fVar10;
  float local_180;
  
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIPlanInterpreter/BoatControl.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0x35b;
  pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_1 + 4);
  *param_5 = true;
  piVar8 = informationManager;
  if (param_2) {
    uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar4 & 0xffff) == 0) ||
       (iVar6 = *piVar8 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar6 + -2) != uVar4 >> 0x10)) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = *(int **)(iVar6 + -8);
    }
    unaff_ESI = (int *)0x0;
    if (piVar8 != (int *)0xffffffdc) {
      unaff_ESI = (int *)piVar8[0xb];
    }
    iVar6 = (**(code **)(*piVar8 + 0x28))(piVar8);
    pfVar7 = (float *)(**(code **)(*unaff_ESI + 0x14))(unaff_ESI);
    fVar10 = pfVar7[2] * *(float *)(iVar6 + 0x28) +
             pfVar7[1] * *(float *)(iVar6 + 0x24) + *pfVar7 * *(float *)(iVar6 + 0x20);
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped(pIVar1,0);
    if (cVar3 != '\0') {
      *(undefined4 *)pIVar1 = 0;
    }
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,2,unaff_ESI,unaff_ESI);
    if (cVar3 != '\0') {
      *(undefined4 *)(pIVar1 + 8) = 0;
    }
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,1,extraout_ECX_01,extraout_ECX_01);
    if (cVar3 != '\0') {
      *(undefined4 *)(pIVar1 + 4) = 0;
    }
    fVar2 = ABS(fVar10);
    uVar9 = (ushort)(fVar2 < 1.0) << 8 | (ushort)NAN(fVar2) << 10 | (ushort)(fVar2 == 1.0) << 0xe;
    if ((char)(uVar9 >> 8) == '\0') {
      if (fVar2 <= _DAT_0869daec) {
        if (fVar10 <= 0.0) {
          if (0.0 <= fVar10) {
            local_180 = 0.0;
          }
          else {
            local_180 = -1.0;
          }
        }
        else {
          local_180 = 1.0;
        }
        unaff_ESI = (int *)((uint)local_180 ^ 0x80000000);
        cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                          (pIVar1,3,local_180,local_180);
        param_1 = extraout_EDX_02;
        if (cVar3 != '\0') {
          param_1 = (Bot *)0x3;
          *(int **)(pIVar1 + 0xc) = unaff_ESI;
        }
      }
      else {
        local_180 = 0.0;
        if (fVar10 <= 0.0) {
          if (fVar10 < 0.0) {
            local_180 = -1.0;
          }
        }
        else {
          local_180 = 1.0;
        }
        fVar10 = log10f(ABS(fVar10) * _DAT_08674bcc + 1.0);
        cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                          (pIVar1,3,extraout_ECX_02,extraout_ECX_02);
        param_1 = extraout_EDX_01;
        if (cVar3 != '\0') {
          *(float *)(pIVar1 + 0xc) = fVar10 * -local_180;
        }
      }
      *param_5 = false;
    }
    else {
      cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        (pIVar1,3,uVar9,uVar9);
      param_1 = extraout_EDX_03;
      if (cVar3 != '\0') {
        *(undefined4 *)(pIVar1 + 0xc) = 0;
      }
    }
  }
  if (param_3) {
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,4,unaff_ESI,unaff_ESI);
    if (cVar3 != '\0') {
      *(undefined4 *)(pIVar1 + 0x10) = 0;
    }
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,5,extraout_ECX_00,extraout_ECX_00);
    param_1 = extraout_EDX_00;
    if (cVar3 != '\0') {
      *(undefined4 *)(pIVar1 + 0x14) = 0;
    }
  }
  if (param_4) {
    uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,8,param_1,param_1);
    if ((char)uVar5 != '\0') {
      *(undefined4 *)(pIVar1 + 0x20) = 0;
    }
    uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0x17,uVar5,uVar5);
    if ((char)uVar5 != '\0') {
      *(undefined4 *)(pIVar1 + 0x5c) = 0;
    }
    uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0xe,uVar5,uVar5);
    if ((char)uVar5 != '\0') {
      *(undefined4 *)(pIVar1 + 0x38) = 0;
    }
    uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0xf,uVar5,uVar5);
    if ((char)uVar5 != '\0') {
      *(undefined4 *)(pIVar1 + 0x3c) = 0;
    }
    uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0x10,uVar5,uVar5);
    if ((char)uVar5 != '\0') {
      *(undefined4 *)(pIVar1 + 0x40) = 0;
    }
    uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0x11,uVar5,uVar5);
    if ((char)uVar5 != '\0') {
      *(undefined4 *)(pIVar1 + 0x44) = 0;
    }
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0x12,uVar5,uVar5);
    if (cVar3 != '\0') {
      *(undefined4 *)(pIVar1 + 0x48) = 0;
    }
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0x13,unaff_ESI,unaff_ESI);
    if (cVar3 != '\0') {
      *(undefined4 *)(pIVar1 + 0x4c) = 0;
    }
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0x1d,extraout_ECX,extraout_ECX);
    if (cVar3 != '\0') {
      *(undefined4 *)(pIVar1 + 0x74) = 0;
    }
    uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0x1c,extraout_EDX,extraout_EDX);
    if ((char)uVar5 != '\0') {
      *(undefined4 *)(pIVar1 + 0x70) = 0;
    }
    uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,10,uVar5,uVar5);
    if ((char)uVar5 != '\0') {
      *(undefined4 *)(pIVar1 + 0x28) = 0;
    }
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0x18,uVar5,uVar5);
    if (cVar3 != '\0') {
      *(undefined4 *)(pIVar1 + 0x60) = 0;
    }
  }
  return 1;
}

