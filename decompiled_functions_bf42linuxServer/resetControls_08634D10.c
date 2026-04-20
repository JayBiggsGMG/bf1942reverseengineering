// Original: resetControls
// Cleaned: resetControls
// Address: 0x08634D10


/* dice::bf::ai::TankControl::resetControls(dice::ref2::io::PlayerInput*, bool, bool, bool) */

undefined4 __regparm2
dice::bf::ai::TankControl::resetControls
          (PlayerInput *param_1,bool param_2,bool param_3,bool param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined3 in_register_00000009;
  undefined4 extraout_EDX;
  undefined3 in_stack_00000005;
  char in_stack_0000000c;
  char in_stack_00000010;
  
  cVar1 = in_stack_00000010;
  if (param_4) {
    uVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,0,CONCAT31(in_register_00000009,param_2),
                       CONCAT31(in_register_00000009,param_2));
    if ((char)uVar2 != '\0') {
      *(undefined4 *)_param_3 = 0;
    }
    uVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,2,uVar2,uVar2);
    if ((char)uVar2 != '\0') {
      *(undefined4 *)(_param_3 + 8) = 0;
    }
    uVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,1,uVar2,uVar2);
    if ((char)uVar2 != '\0') {
      *(undefined4 *)(_param_3 + 4) = 0;
    }
    cVar1 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,3,uVar2,uVar2);
    if (cVar1 != '\0') {
      *(undefined4 *)(_param_3 + 0xc) = 0;
    }
  }
  if (in_stack_0000000c != '\0') {
    uVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,4,cVar1,cVar1);
    if ((char)uVar2 != '\0') {
      *(undefined4 *)(_param_3 + 0x10) = 0;
    }
    cVar1 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,5,uVar2,uVar2);
    if (cVar1 != '\0') {
      *(undefined4 *)(_param_3 + 0x14) = 0;
    }
  }
  if (in_stack_00000010 != '\0') {
    cVar1 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,8,cVar1,cVar1);
    if (cVar1 != '\0') {
      *(undefined4 *)(_param_3 + 0x20) = 0;
    }
    cVar1 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,0x17,extraout_ECX,extraout_ECX);
    if (cVar1 != '\0') {
      *(undefined4 *)(_param_3 + 0x5c) = 0;
    }
    uVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,0xe,extraout_EDX,extraout_EDX);
    if ((char)uVar2 != '\0') {
      *(undefined4 *)(_param_3 + 0x38) = 0;
    }
    uVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,0xf,uVar2,uVar2);
    if ((char)uVar2 != '\0') {
      *(undefined4 *)(_param_3 + 0x3c) = 0;
    }
    uVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,0x10,uVar2,uVar2);
    if ((char)uVar2 != '\0') {
      *(undefined4 *)(_param_3 + 0x40) = 0;
    }
    uVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,0x1d,uVar2,uVar2);
    if ((char)uVar2 != '\0') {
      *(undefined4 *)(_param_3 + 0x74) = 0;
    }
    uVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,0x1c,uVar2,uVar2);
    if ((char)uVar2 != '\0') {
      *(undefined4 *)(_param_3 + 0x70) = 0;
    }
    uVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,10,uVar2,uVar2);
    if ((char)uVar2 != '\0') {
      *(undefined4 *)(_param_3 + 0x28) = 0;
    }
    cVar1 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (_param_3,0x18,uVar2,uVar2);
    if (cVar1 != '\0') {
      *(undefined4 *)(_param_3 + 0x60) = 0;
    }
  }
  return 1;
}

