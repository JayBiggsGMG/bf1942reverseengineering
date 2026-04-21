// Original: clearAllInputExceptMotion
// Cleaned: clearAllInputExceptMotion
// Address: 0x080C3480


/* dice::bf::Setup::clearAllInputExceptMotion(dice::ref2::io::PlayerInput&) */

void __thiscall dice::bf::Setup::clearAllInputExceptMotion(Setup *this,PlayerInput *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar7 = 0;
  uVar4 = *(uint *)(param_1 + 0xdc);
  if ((uVar4 >> 4 & 1) != 0) {
    uVar7 = *(undefined4 *)(param_1 + 0x10);
  }
  uVar1 = 0;
  if ((uVar4 >> 5 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
  }
  uVar2 = 0;
  if ((uVar4 >> 6 & 1) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
  }
  uVar8 = 0;
  if ((uVar4 >> 7 & 1) != 0) {
    uVar8 = *(undefined4 *)(param_1 + 0x1c);
  }
  uVar4 = 0;
  do {
    *(undefined4 *)(param_1 + uVar4 * 4) = 0;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x37);
  uVar6 = *(undefined4 *)(this + 0x98);
  uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,3,this,this);
  if ((char)uVar5 != '\0') {
    *(undefined4 *)(param_1 + 0xc) = uVar6;
  }
  uVar6 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,4,uVar5,uVar5);
  if ((char)uVar6 != '\0') {
    *(undefined4 *)(param_1 + 0x10) = uVar7;
  }
  uVar7 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,5,uVar6,uVar6);
  if ((char)uVar7 != '\0') {
    *(undefined4 *)(param_1 + 0x14) = uVar1;
  }
  uVar7 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,6,uVar7,uVar7);
  if ((char)uVar7 != '\0') {
    *(undefined4 *)(param_1 + 0x18) = uVar2;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,7,uVar7,uVar7);
  if (cVar3 != '\0') {
    *(undefined4 *)(param_1 + 0x1c) = uVar8;
  }
  return;
}

