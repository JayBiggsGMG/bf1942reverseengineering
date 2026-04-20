// Original: getGameInput
// Cleaned: getGameInput
// Address: 0x083FEA90


/* dice::ref2::io::getGameInput(dice::ref2::io::GameInput&, dice::ref2::io::IControlMap*) */

undefined4 dice::ref2::io::getGameInput(GameInput *param_1,IControlMap *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  ostream *poVar4;
  undefined4 uVar5;
  uint uVar6;
  string *this;
  float fVar7;
  float fVar8;
  float unaff_EDI;
  longdouble extraout_ST0;
  undefined8 uVar9;
  undefined1 *puVar10;
  allocator *paVar11;
  undefined4 uVar12;
  float local_150;
  string local_14c [16];
  allocator local_13c [16];
  string local_12c [16];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (param_2 != (IControlMap *)0x0) {
    uVar2 = 0;
    do {
      *(undefined4 *)(param_1 + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x2f);
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 200) = 0;
    local_150 = 0.0;
    do {
      uVar2 = (**(code **)(*(int *)param_2 + 0x20))(param_2,local_150,unaff_EDI,unaff_EDI);
      if ((char)uVar2 != '\0') {
        uVar3 = 1 << (local_150._0_1_ & 0x1f);
        uVar2 = uVar3;
        uVar6 = 0 << (local_150._0_1_ & 0x1f) | 1U >> 0x20 - (local_150._0_1_ & 0x1f);
        if (((uint)local_150 & 0x20) != 0) {
          uVar2 = 0;
          uVar6 = uVar3;
        }
        uVar3 = uVar6 ^ 0xffffffff;
        *(uint *)(param_1 + 0xbc) = *(uint *)(param_1 + 0xbc) | uVar2;
        *(uint *)(param_1 + 0xc0) = *(uint *)(param_1 + 0xc0) | uVar6;
        *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) & uVar3;
        *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) & (uVar2 ^ 0xffffffff);
        uVar9 = (**(code **)(*(int *)param_2 + 100))(param_2,local_150,uVar3,uVar3);
        uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
        if ((uint)local_150 < 0x2f) {
LAB_083fedd9:
          uVar2 = *(uint *)(param_1 + 0xbc) >> (local_150._0_1_ & 0x1f) |
                  *(uint *)(param_1 + 0xc0) << 0x20 - (local_150._0_1_ & 0x1f);
          if (((uint)local_150 & 0x20) != 0) {
            uVar2 = *(uint *)(param_1 + 0xc0) >> (local_150._0_1_ & 0x1f);
          }
          uVar2 = uVar2 & 1;
        }
        else {
          std::string::string((string *)local_11c,"",(allocator *)local_12c);
          paVar11 = (allocator *)local_14c;
          puVar10 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar11);
          Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar10,paVar11,uVar5);
          poVar4 = std::operator<<(local_fc,"2 setInput out of range: ");
          if (((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 0x40) == 0) &&
             ((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 8) == 0)) {
            poVar4 = (ostream *)std::ostream::operator<<(poVar4,(long)local_150);
          }
          else {
            poVar4 = (ostream *)std::ostream::operator<<(poVar4,(ulong)local_150);
          }
          poVar4 = std::operator<<(poVar4,". Max is: ");
          std::ostream::operator<<(poVar4,0x2f);
          Debug::~Debug(local_10c);
          std::string::~string((string *)local_13c);
          std::string::~string((string *)local_11c);
          uVar2 = 0;
          if ((uint)local_150 < 0x2f) goto LAB_083fedd9;
        }
        if ((char)uVar2 != '\0') {
          uVar2 = (uint)uVar9 & 0xff;
          *(float *)(param_1 + (int)local_150 * 4) = (float)uVar2;
        }
      }
      cVar1 = (**(code **)(*(int *)param_2 + 0x1c))(param_2,local_150,uVar2,uVar2);
      unaff_EDI = local_150;
      if (cVar1 != '\0') {
        uVar3 = 1 << (local_150._0_1_ & 0x1f);
        uVar2 = uVar3;
        uVar6 = 0 << (local_150._0_1_ & 0x1f) | 1U >> 0x20 - (local_150._0_1_ & 0x1f);
        if (((uint)local_150 & 0x20) != 0) {
          uVar2 = 0;
          uVar6 = uVar3;
        }
        uVar6 = *(uint *)(param_1 + 0xc0) | uVar6;
        *(uint *)(param_1 + 0xc0) = uVar6;
        *(uint *)(param_1 + 0xbc) = *(uint *)(param_1 + 0xbc) | uVar2;
        uVar9 = (**(code **)(*(int *)param_2 + 0x5c))(param_2,local_150,uVar6,uVar6);
        uVar12 = (undefined4)((ulonglong)uVar9 >> 0x20);
        uVar5 = (undefined4)uVar9;
        unaff_EDI = (float)extraout_ST0;
        this = (string *)param_1;
        if (0x2e < (uint)local_150) {
          this = local_12c;
          std::string::string(local_14c,"",local_13c);
          paVar11 = local_11c;
          puVar10 = &DAT_08663f96;
          std::string::string(this,"",paVar11);
          Debug::Debug(local_10c,4,this,0,local_14c,puVar10,paVar11,uVar12);
          poVar4 = std::operator<<(local_fc,"1 setInput out of range: ");
          if (((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 0x40) == 0) &&
             ((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 8) == 0)) {
            poVar4 = (ostream *)std::ostream::operator<<(poVar4,(long)local_150);
          }
          else {
            poVar4 = (ostream *)std::ostream::operator<<(poVar4,(ulong)local_150);
          }
          poVar4 = std::operator<<(poVar4,". Max is: ");
          std::ostream::operator<<(poVar4,0x2f);
          Debug::~Debug(local_10c);
          std::string::~string(this);
          uVar5 = std::string::~string(local_14c);
        }
        cVar1 = Input<dice::ref2::io::GameInputMap,47u>::isInputMapped
                          ((Input<dice::ref2::io::GameInputMap,47u> *)param_1,local_150,uVar5,uVar5)
        ;
        if (cVar1 != '\0') {
          *(float *)(param_1 + (int)local_150 * 4) = unaff_EDI;
        }
        cVar1 = (**(code **)(*(int *)param_2 + 0x60))(param_2,local_150,this,this);
        if (cVar1 == '\0') {
          uVar3 = 1 << (local_150._0_1_ & 0x1f);
          uVar2 = uVar3;
          uVar6 = 0 << (local_150._0_1_ & 0x1f) | 1U >> 0x20 - (local_150._0_1_ & 0x1f);
          if (((uint)local_150 & 0x20) != 0) {
            uVar2 = 0;
            uVar6 = uVar3;
          }
          *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) & (uVar2 ^ 0xffffffff);
          *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) & (uVar6 ^ 0xffffffff);
        }
        else {
          fVar7 = (float)(1 << (local_150._0_1_ & 0x1f));
          fVar8 = fVar7;
          unaff_EDI = (float)(0 << (local_150._0_1_ & 0x1f) | 1U >> 0x20 - (local_150._0_1_ & 0x1f))
          ;
          if (((uint)local_150 & 0x20) != 0) {
            fVar8 = 0.0;
            unaff_EDI = fVar7;
          }
          *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | (uint)fVar8;
          *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) | (uint)unaff_EDI;
        }
      }
      local_150 = (float)((int)local_150 + 1);
    } while ((int)local_150 < 0x2f);
  }
  return 1;
}

