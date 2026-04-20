// Original: execute
// Cleaned: execute
// Address: 0x085456B0


/* dice::bf::ai::BAPAChangeWeapon::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPAChangeWeapon::execute
          (BAPAChangeWeapon *this,Bot *param_1,bool *param_2,bool *param_3)

{
  Input<dice::ref2::io::PlayerInputMap,55u> *pIVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  ostream *poVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar9;
  Debug *this_00;
  Input<dice::ref2::io::PlayerInputMap,55u> *pIVar10;
  string *unaff_EDI;
  undefined1 *puVar11;
  allocator *paVar12;
  BAPAChangeWeapon *pBVar13;
  string local_15c [16];
  allocator local_14c [16];
  string local_13c [16];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar9 = informationManager;
  uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar4 & 0xffff) == 0) ||
     (iVar5 = *piVar9 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar4 >> 0x10)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iVar5 + -8);
  }
  if (iVar5 == 0) {
    *param_2 = false;
    *param_3 = true;
  }
  else {
    piVar9 = (int *)0x0;
    if (iVar5 != -0x24) {
      piVar9 = *(int **)(iVar5 + 0x34);
    }
    iVar5 = (**(code **)(*piVar9 + 0x14))(piVar9);
    if (iVar5 == *(int *)(this + 0x18)) {
      pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_1 + 4);
      iVar5 = *(int *)(*(int *)(this + 0x1c) + 0xc);
      uVar4 = *(uint *)(iVar5 + 0x40);
      if (0x36 < uVar4) {
        unaff_EDI = local_13c;
        pBVar13 = this;
        std::string::string(local_15c,"",local_14c);
        paVar12 = local_12c;
        puVar11 = &DAT_08663f96;
        std::string::string(unaff_EDI,"",paVar12);
        ref2::Debug::Debug(local_10c,4,unaff_EDI,0,local_15c,puVar11,paVar12,pBVar13);
        poVar6 = std::operator<<(local_fc,"1 setInput out of range: ");
        if (((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 0x40) == 0) &&
           ((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 8) == 0)) {
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar4);
        }
        else {
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar4);
        }
        poVar6 = std::operator<<(poVar6,". Max is: ");
        std::ostream::operator<<(poVar6,0x37);
        ref2::Debug::~Debug(local_10c);
        std::string::~string(unaff_EDI);
        iVar5 = std::string::~string(local_15c);
      }
      uVar7 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        (pIVar1,uVar4,iVar5,iVar5);
      if ((char)uVar7 != '\0') {
        *(undefined4 *)(pIVar1 + uVar4 * 4) = 0;
      }
      pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_1 + 4);
      cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        (pIVar1,8,uVar7,uVar7);
      if (cVar2 != '\0') {
        *(undefined4 *)(pIVar1 + 0x20) = 0;
      }
      pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_1 + 4);
      cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        (pIVar1,0x17,param_1,param_1);
      if (cVar2 != '\0') {
        *(undefined4 *)(pIVar1 + 0x5c) = 0;
      }
      pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_1 + 4);
      cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        (pIVar1,0x18,unaff_EDI,unaff_EDI);
      if (cVar2 != '\0') {
        *(undefined4 *)(pIVar1 + 0x60) = 0;
      }
      *param_2 = true;
      bVar3 = (bool)(**(code **)(**(int **)(this + 0x1c) + 0x68))(*(int **)(this + 0x1c));
      *param_3 = bVar3;
      if (bVar3 == false) {
        piVar9 = (int *)(**(code **)(**(int **)(this + 0x1c) + 0x34))(*(int **)(this + 0x1c));
        if (*piVar9 != piVar9[1]) {
          puVar8 = (undefined4 *)
                   (**(code **)(**(int **)(this + 0x1c) + 0x34))(*(int **)(this + 0x1c));
          if (*(int *)*puVar8 == 0) {
            pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_1 + 4);
            cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                              (pIVar1,0x18,extraout_ECX_00,extraout_ECX_00);
            if (cVar2 != '\0') {
              *(undefined4 *)(pIVar1 + 0x60) = 0x3f800000;
            }
          }
        }
      }
    }
    else {
      pIVar10 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_1 + 4);
      pIVar1 = pIVar10 + 0xe0;
      if ((*(uint *)(pIVar10 + 0xdc) >> 8 & 1) != 0) {
        *(undefined4 *)(pIVar10 + 0x20) = 0;
        pIVar10 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_1 + 4);
      }
      cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        (pIVar10,0x17,*(undefined4 *)pIVar1,*(undefined4 *)pIVar1);
      if (cVar2 != '\0') {
        *(undefined4 *)(pIVar10 + 0x5c) = 0;
      }
      this_00 = *(Debug **)(param_1 + 4);
      cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        ((Input<dice::ref2::io::PlayerInputMap,55u> *)this_00,0x18,extraout_ECX,
                         extraout_ECX);
      if (cVar2 != '\0') {
        *(undefined4 *)(this_00 + 0x60) = 0;
      }
      pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_1 + 4);
      uVar4 = *(uint *)(*(int *)(*(int *)(this + 0x1c) + 0xc) + 0x40);
      if (0x36 < uVar4) {
        std::string::string(local_15c,"",local_14c);
        paVar12 = local_12c;
        puVar11 = &DAT_08663f96;
        std::string::string(local_13c,"",paVar12);
        this_00 = local_10c;
        ref2::Debug::Debug(this_00,4,local_13c,0,local_15c,puVar11,paVar12,this);
        poVar6 = std::operator<<(local_fc,"1 setInput out of range: ");
        if (((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 0x40) == 0) &&
           ((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 8) == 0)) {
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar4);
        }
        else {
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar4);
        }
        poVar6 = std::operator<<(poVar6,". Max is: ");
        std::ostream::operator<<(poVar6,0x37);
        ref2::Debug::~Debug(this_00);
        std::string::~string(local_13c);
        std::string::~string(local_15c);
      }
      cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        (pIVar1,uVar4,this_00,this_00);
      if (cVar2 != '\0') {
        *(undefined4 *)(pIVar1 + uVar4 * 4) = 0x3f800000;
      }
      *param_2 = true;
      *param_3 = false;
    }
  }
  return 1;
}

