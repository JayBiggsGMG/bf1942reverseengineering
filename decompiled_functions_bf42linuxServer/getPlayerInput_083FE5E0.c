// Original: getPlayerInput
// Cleaned: getPlayerInput
// Address: 0x083FE5E0


/* dice::ref2::io::getPlayerInput(dice::ref2::io::PlayerInput&, dice::ref2::io::IControlMap*) */

uint dice::ref2::io::getPlayerInput(PlayerInput *param_1,IControlMap *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  ostream *poVar7;
  undefined4 uVar8;
  PlayerInput *extraout_ECX;
  PlayerInput *pPVar9;
  undefined4 extraout_EDX;
  uint uVar10;
  float fVar11;
  float fVar12;
  float unaff_EDI;
  longdouble extraout_ST0;
  undefined8 uVar13;
  undefined1 *puVar14;
  allocator *paVar15;
  undefined4 uVar16;
  uint local_160;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar5 = 0;
  if (param_2 != (IControlMap *)0x0) {
    do {
      *(undefined4 *)(param_1 + uVar5 * 4) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x37);
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(undefined4 *)(param_1 + 0xe8) = 0;
    local_160 = 0;
    do {
      cVar3 = (**(code **)(*(int *)param_2 + 0x20))(param_2,local_160,unaff_EDI,unaff_EDI);
      if (cVar3 != '\0') {
        uVar6 = 1 << ((byte)local_160 & 0x1f);
        uVar5 = uVar6;
        uVar10 = 0 << ((byte)local_160 & 0x1f) | 1U >> 0x20 - ((byte)local_160 & 0x1f);
        if ((local_160 & 0x20) != 0) {
          uVar5 = 0;
          uVar10 = uVar6;
        }
        uVar6 = uVar10 ^ 0xffffffff;
        *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | uVar5;
        *(uint *)(param_1 + 0xe0) = *(uint *)(param_1 + 0xe0) | uVar10;
        unaff_EDI = 1.0;
        *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) & uVar6;
        *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) & (uVar5 ^ 0xffffffff);
        cVar3 = (**(code **)(*(int *)param_2 + 100))(param_2,local_160,uVar6,uVar6);
        if (cVar3 == '\0') {
          unaff_EDI = 0.0;
        }
        if (local_160 < 0x37) {
LAB_083fe935:
          bVar4 = (byte)(*(uint *)(param_1 + 0xdc) >> ((byte)local_160 & 0x1f)) |
                  (byte)(*(uint *)(param_1 + 0xe0) << 0x20 - ((byte)local_160 & 0x1f));
          if ((local_160 & 0x20) != 0) {
            bVar4 = (byte)(*(uint *)(param_1 + 0xe0) >> ((byte)local_160 & 0x1f));
          }
          bVar4 = bVar4 & 1;
        }
        else {
          uVar8 = extraout_EDX;
          std::string::string(local_11c,"",local_12c);
          paVar15 = local_14c;
          puVar14 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar15);
          Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar14,paVar15,uVar8);
          poVar7 = std::operator<<(local_fc,"1 setInput out of range: ");
          if (((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 0x40) == 0) &&
             ((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 8) == 0)) {
            poVar7 = (ostream *)std::ostream::operator<<(poVar7,local_160);
          }
          else {
            poVar7 = (ostream *)std::ostream::operator<<(poVar7,local_160);
          }
          poVar7 = std::operator<<(poVar7,". Max is: ");
          std::ostream::operator<<(poVar7,0x37);
          Debug::~Debug(local_10c);
          LOCK();
          piVar1 = (int *)(local_13c[0] + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
          }
          std::string::~string(local_11c);
          bVar4 = 0;
          if (local_160 < 0x37) goto LAB_083fe935;
        }
        if (bVar4 != 0) {
          *(float *)(param_1 + local_160 * 4) = unaff_EDI;
        }
      }
      cVar3 = (**(code **)(*(int *)param_2 + 0x1c))(param_2,local_160,unaff_EDI,unaff_EDI);
      if (cVar3 != '\0') {
        uVar6 = 1 << ((byte)local_160 & 0x1f);
        uVar5 = uVar6;
        uVar10 = 0 << ((byte)local_160 & 0x1f) | 1U >> 0x20 - ((byte)local_160 & 0x1f);
        if ((local_160 & 0x20) != 0) {
          uVar5 = 0;
          uVar10 = uVar6;
        }
        uVar10 = *(uint *)(param_1 + 0xe0) | uVar10;
        *(uint *)(param_1 + 0xe0) = uVar10;
        *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | uVar5;
        uVar13 = (**(code **)(*(int *)param_2 + 0x5c))(param_2,local_160,uVar10,uVar10);
        uVar16 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar8 = (undefined4)uVar13;
        unaff_EDI = (float)extraout_ST0;
        if (0x36 < local_160) {
          std::string::string(local_15c,"",local_14c);
          paVar15 = local_12c;
          puVar14 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar15);
          Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
          poVar7 = std::operator<<(local_fc,"1 setInput out of range: ");
          if (((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 0x40) == 0) &&
             ((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 8) == 0)) {
            poVar7 = (ostream *)std::ostream::operator<<(poVar7,local_160);
          }
          else {
            poVar7 = (ostream *)std::ostream::operator<<(poVar7,local_160);
          }
          poVar7 = std::operator<<(poVar7,". Max is: ");
          std::ostream::operator<<(poVar7,0x37);
          Debug::~Debug(local_10c);
          std::string::~string((string *)local_13c);
          uVar8 = std::string::~string(local_15c);
        }
        cVar3 = Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                          ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,local_160,uVar8,
                           uVar8);
        pPVar9 = extraout_ECX;
        if (cVar3 != '\0') {
          *(float *)(param_1 + local_160 * 4) = unaff_EDI;
          pPVar9 = param_1;
        }
        cVar3 = (**(code **)(*(int *)param_2 + 0x60))(param_2,local_160,pPVar9,pPVar9);
        if (cVar3 == '\0') {
          uVar6 = 1 << ((byte)local_160 & 0x1f);
          uVar5 = uVar6;
          uVar10 = 0 << ((byte)local_160 & 0x1f) | 1U >> 0x20 - ((byte)local_160 & 0x1f);
          if ((local_160 & 0x20) != 0) {
            uVar5 = 0;
            uVar10 = uVar6;
          }
          *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) & (uVar5 ^ 0xffffffff);
          *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) & (uVar10 ^ 0xffffffff);
        }
        else {
          fVar11 = (float)(1 << ((byte)local_160 & 0x1f));
          fVar12 = fVar11;
          unaff_EDI = (float)(0 << ((byte)local_160 & 0x1f) | 1U >> 0x20 - ((byte)local_160 & 0x1f))
          ;
          if ((local_160 & 0x20) != 0) {
            fVar12 = 0.0;
            unaff_EDI = fVar11;
          }
          *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | (uint)fVar12;
          *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) | (uint)unaff_EDI;
        }
      }
      local_160 = local_160 + 1;
      uVar5 = 1;
    } while ((int)local_160 < 0x37);
  }
  return uVar5;
}

