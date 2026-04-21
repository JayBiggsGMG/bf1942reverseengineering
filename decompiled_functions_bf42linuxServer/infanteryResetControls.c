// Original: infanteryResetControls
// Cleaned: infanteryResetControls
// Address: 0x0862E7B0


/* dice::bf::ai::infanteryResetControls(dice::ref2::io::PlayerInput*, bool, bool, bool) */

undefined4 __regparm2
dice::bf::ai::infanteryResetControls(PlayerInput *param_1,bool param_2,bool param_3,bool param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined3 in_register_00000009;
  undefined4 extraout_EDX;
  undefined8 uVar4;
  undefined3 in_stack_00000005;
  char in_stack_0000000c;
  char in_stack_00000010;
  
  uVar3 = CONCAT31(in_register_00000009,param_2);
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  uVar4 = CONCAT44(uVar3,uVar2);
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIPlanInterpreter/InfanteryControl.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 199;
  if (param_4) {
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,0,uVar3,uVar3);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)_param_3 = 0;
    }
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,2,uVar3,uVar3);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(_param_3 + 8) = 0;
    }
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,1,uVar3,uVar3);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(_param_3 + 4) = 0;
    }
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,3,uVar3,uVar3);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(_param_3 + 0xc) = 0;
    }
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,4,uVar3,uVar3);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(_param_3 + 0x10) = 0;
    }
    uVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,5,uVar3,uVar3);
    if ((char)uVar4 != '\0') {
      *(undefined4 *)(_param_3 + 0x14) = 0;
    }
  }
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if (in_stack_0000000c != '\0') {
    cVar1 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,4,(int)uVar4,(int)uVar4);
    if (cVar1 != '\0') {
      *(undefined4 *)(_param_3 + 0x10) = 0;
    }
    cVar1 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,5,extraout_ECX,extraout_ECX);
    uVar3 = extraout_EDX;
    if (cVar1 != '\0') {
      *(undefined4 *)(_param_3 + 0x14) = 0;
    }
  }
  if (in_stack_00000010 != '\0') {
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,8,uVar3,uVar3);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(_param_3 + 0x20) = 0;
    }
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,0x17,uVar3,uVar3);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(_param_3 + 0x5c) = 0;
    }
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,0xe,uVar3,uVar3);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(_param_3 + 0x38) = 0;
    }
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,0xf,uVar3,uVar3);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(_param_3 + 0x3c) = 0;
    }
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,0x10,uVar3,uVar3);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(_param_3 + 0x40) = 0;
    }
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,10,uVar3,uVar3);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(_param_3 + 0x28) = 0;
    }
    cVar1 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,0x18,uVar3,uVar3);
    if (cVar1 != '\0') {
      *(undefined4 *)(_param_3 + 0x60) = 0;
    }
  }
  return 1;
}

