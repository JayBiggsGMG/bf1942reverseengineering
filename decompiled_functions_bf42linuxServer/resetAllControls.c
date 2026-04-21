// Original: resetAllControls
// Cleaned: resetAllControls
// Address: 0x0852D6C0


/* dice::bf::ai::BotMain::resetAllControls(bool, bool, bool) */

void __thiscall
dice::bf::ai::BotMain::resetAllControls(BotMain *this,bool param_1,bool param_2,bool param_3)

{
  Input<dice::ref2::io::PlayerInputMap,55u> *pIVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar7;
  undefined4 uVar8;
  undefined4 extraout_EDX;
  int iVar9;
  undefined8 uVar10;
  
  uVar7 = *(uint *)(this + 0x90);
  uVar4 = *informationManager;
  uVar6 = uVar7 & 0xffff;
  if (uVar6 != 0) {
    uVar7 = uVar7 >> 0x10;
    iVar9 = uVar4 + uVar6 * 8;
    uVar4 = (uint)*(ushort *)(iVar9 + -2);
    if (uVar4 == uVar7) {
      iVar9 = *(int *)(iVar9 + -8);
      goto LAB_0852d71a;
    }
  }
  iVar9 = 0;
LAB_0852d71a:
  uVar10 = CONCAT44(uVar7,uVar4);
  bVar2 = false;
  if ((iVar9 != 0) && ((*(byte *)(iVar9 + 6) & 0x40) != 0)) {
    bVar2 = true;
  }
  if (param_1) {
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped(pIVar1,0,uVar4,uVar4)
    ;
    if ((char)uVar5 != '\0') {
      *(undefined4 *)pIVar1 = 0;
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped(pIVar1,1,uVar5,uVar5)
    ;
    if ((char)uVar5 != '\0') {
      *(undefined4 *)(pIVar1 + 4) = 0;
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    uVar10 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                       (pIVar1,2,uVar5,uVar5);
    if ((char)uVar10 != '\0') {
      *(undefined4 *)(pIVar1 + 8) = 0;
    }
    if ((*(byte *)(iVar9 + 4) & 0x10) == 0) {
      pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
      uVar10 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                         (pIVar1,3,extraout_ECX_00,extraout_ECX_00);
      if ((char)uVar10 != '\0') {
        *(undefined4 *)(pIVar1 + 0xc) = 0;
      }
    }
  }
  uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar5 = (undefined4)uVar10;
  if (param_2) {
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped(pIVar1,4,uVar8,uVar8)
    ;
    if ((char)uVar5 != '\0') {
      *(undefined4 *)(pIVar1 + 0x10) = 0;
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped(pIVar1,5,uVar5,uVar5)
    ;
    if ((char)uVar5 != '\0') {
      *(undefined4 *)(pIVar1 + 0x14) = 0;
    }
  }
  if (param_3) {
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped(pIVar1,8,uVar5,uVar5)
    ;
    if ((char)uVar5 != '\0') {
      *(undefined4 *)(pIVar1 + 0x20) = 0;
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0x17,uVar5,uVar5);
    if ((char)uVar5 != '\0') {
      *(undefined4 *)(pIVar1 + 0x5c) = 0;
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0xe,uVar5,uVar5);
    if ((char)uVar5 != '\0') {
      *(undefined4 *)(pIVar1 + 0x38) = 0;
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0xf,uVar5,uVar5);
    if ((char)uVar5 != '\0') {
      *(undefined4 *)(pIVar1 + 0x3c) = 0;
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0x10,uVar5,uVar5);
    if (cVar3 != '\0') {
      *(undefined4 *)(pIVar1 + 0x40) = 0;
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0x11,extraout_ECX,extraout_ECX);
    if (cVar3 != '\0') {
      *(undefined4 *)(pIVar1 + 0x44) = 0;
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0x12,extraout_EDX,extraout_EDX);
    if ((char)uVar5 != '\0') {
      *(undefined4 *)(pIVar1 + 0x48) = 0;
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0x13,uVar5,uVar5);
    if (cVar3 != '\0') {
      *(undefined4 *)(pIVar1 + 0x4c) = 0;
    }
    uVar5 = (**(code **)(*(int *)this + 0xbc))(this);
    if (((char)uVar5 != '\0') || (!bVar2)) {
      pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
      uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        (pIVar1,0x1d,uVar5,uVar5);
      if ((char)uVar5 != '\0') {
        *(undefined4 *)(pIVar1 + 0x74) = 0;
      }
      pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
      uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        (pIVar1,0x1c,uVar5,uVar5);
      if ((char)uVar5 != '\0') {
        *(undefined4 *)(pIVar1 + 0x70) = 0;
      }
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    uVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,10,uVar5,uVar5);
    if ((char)uVar5 != '\0') {
      *(undefined4 *)(pIVar1 + 0x28) = 0;
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0x18,uVar5,uVar5);
    if (cVar3 != '\0') {
      *(undefined4 *)(pIVar1 + 0x60) = 0;
    }
  }
  return;
}

