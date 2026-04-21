// Original: updatePlayerAction
// Cleaned: updatePlayerAction
// Address: 0x0852D4A0


/* dice::bf::ai::BotMain::updatePlayerAction(bool) */

void __regparm1 dice::bf::ai::BotMain::updatePlayerAction(bool param_1)

{
  Input<dice::ref2::io::PlayerInputMap,55u> *pIVar1;
  char cVar2;
  undefined3 in_register_00000001;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int in_stack_00000004;
  char in_stack_00000008;
  
  if (in_stack_00000008 != '\0') {
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(in_stack_00000004 + 4);
    cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0x1c,CONCAT31(in_register_00000001,param_1),
                       CONCAT31(in_register_00000001,param_1));
    if (cVar2 != '\0') {
      *(undefined4 *)(pIVar1 + 0x70) = 0;
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(in_stack_00000004 + 4);
    cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,8,extraout_ECX,extraout_ECX);
    if (cVar2 != '\0') {
      *(undefined4 *)(pIVar1 + 0x20) = 0;
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(in_stack_00000004 + 4);
    uVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0x17,extraout_EDX,extraout_EDX);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(pIVar1 + 0x5c) = 0;
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(in_stack_00000004 + 4);
    cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0x18,uVar3,uVar3);
    if (cVar2 != '\0') {
      *(undefined4 *)(pIVar1 + 0x60) = 0;
    }
  }
  AIPlayer::addInput(*(AIPlayer **)(in_stack_00000004 + 0xa0),
                     *(PlayerInput **)(in_stack_00000004 + 4));
  return;
}

