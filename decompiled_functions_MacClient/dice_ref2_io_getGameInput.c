/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::getGameInput
 * Entry: 002a3948
 * Naming: semantic
 */


/* dice::ref2::io::getGameInput(dice::ref2::io::GameInput&, dice::ref2::io::IControlMap*) */

undefined8 dice::ref2::io::getGameInput(GameInput *param_1,IControlMap *param_2)

{
  bool bVar1;
  char cVar5;
  uint uVar2;
  uint uVar3;
  ostream *poVar4;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  string asStack_1c0 [12];
  string asStack_1b4 [12];
  string asStack_1a8 [12];
  string asStack_19c [12];
  Debug aDStack_190 [32];
  ostream aoStack_170 [120];
  Debug aDStack_f8 [32];
  ostream aoStack_d8 [120];
  undefined4 local_60;
  uint uStack_5c;
  
  if (param_2 != (IControlMap *)0x0) {
    dVar10 = 4503599627370496.0;
    *(float *)param_1 = 0.0;
    *(float *)(param_1 + 4) = 0.0;
    *(float *)(param_1 + 8) = 0.0;
    uVar7 = 0;
    *(float *)(param_1 + 0xc) = 0.0;
    *(float *)(param_1 + 0x10) = 0.0;
    *(float *)(param_1 + 0x14) = 0.0;
    *(float *)(param_1 + 0x18) = 0.0;
    *(float *)(param_1 + 0x1c) = 0.0;
    *(float *)(param_1 + 0x20) = 0.0;
    *(float *)(param_1 + 0x24) = 0.0;
    *(float *)(param_1 + 0x28) = 0.0;
    *(float *)(param_1 + 0x2c) = 0.0;
    *(float *)(param_1 + 0x30) = 0.0;
    *(float *)(param_1 + 0x34) = 0.0;
    *(float *)(param_1 + 0x38) = 0.0;
    *(float *)(param_1 + 0x3c) = 0.0;
    *(float *)(param_1 + 0x40) = 0.0;
    *(float *)(param_1 + 0x44) = 0.0;
    *(float *)(param_1 + 0x48) = 0.0;
    *(float *)(param_1 + 0x4c) = 0.0;
    *(float *)(param_1 + 0x50) = 0.0;
    *(float *)(param_1 + 0x54) = 0.0;
    *(float *)(param_1 + 0x58) = 0.0;
    *(float *)(param_1 + 0x5c) = 0.0;
    *(float *)(param_1 + 0x60) = 0.0;
    *(float *)(param_1 + 100) = 0.0;
    *(float *)(param_1 + 0x68) = 0.0;
    *(float *)(param_1 + 0x6c) = 0.0;
    *(float *)(param_1 + 0x70) = 0.0;
    *(float *)(param_1 + 0x74) = 0.0;
    *(float *)(param_1 + 0x78) = 0.0;
    *(float *)(param_1 + 0x7c) = 0.0;
    *(float *)(param_1 + 0x80) = 0.0;
    *(float *)(param_1 + 0x84) = 0.0;
    *(float *)(param_1 + 0x88) = 0.0;
    *(float *)(param_1 + 0x8c) = 0.0;
    *(float *)(param_1 + 0x90) = 0.0;
    *(float *)(param_1 + 0x94) = 0.0;
    *(float *)(param_1 + 0x98) = 0.0;
    *(float *)(param_1 + 0x9c) = 0.0;
    *(float *)(param_1 + 0xa0) = 0.0;
    *(float *)(param_1 + 0xa4) = 0.0;
    *(float *)(param_1 + 0xa8) = 0.0;
    *(float *)(param_1 + 0xac) = 0.0;
    *(float *)(param_1 + 0xb0) = 0.0;
    *(float *)(param_1 + 0xb4) = 0.0;
    *(float *)(param_1 + 0xb8) = 0.0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    do {
      cVar5 = (**(code **)(*(int *)param_2 + 0x20))(param_2,uVar7);
      iVar8 = (int)uVar7;
      if (cVar5 != '\0') {
        uVar6 = 1;
        uVar2 = FUN_007a4828(0,1,uVar7);
        *(uint *)(param_1 + 0xc0) = *(uint *)(param_1 + 0xc0) | (uint)uVar6;
        *(uint *)(param_1 + 0xbc) = *(uint *)(param_1 + 0xbc) | uVar2;
        *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) & ~(uint)uVar6;
        *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) & ~uVar2;
        uVar3 = (**(code **)(*(int *)param_2 + 100))(param_2,uVar7);
        if ((0x2e < (uVar7 & 0xffffffff)) || (iVar8 < 0)) {
          std::string::string(asStack_1c0,"");
          std::string::string(asStack_1b4,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_190,4,asStack_1c0,0,asStack_1b4);
          poVar4 = std::operator<<(aoStack_170,"2 setInput out of range: ");
          poVar4 = (ostream *)std::ostream::operator<<(poVar4,iVar8);
          poVar4 = std::operator<<(poVar4,". Max is: ");
          std::ostream::operator<<(poVar4,0x2f);
          Debug::~Debug(aDStack_190);
          std::string::~string(asStack_1b4);
          std::string::~string(asStack_1c0);
        }
        if ((uVar7 & 0xffffffff) < 0x2f) {
          bVar1 = (*(uint *)(param_1 + 0xc0) & uVar6) != 0 ||
                  (*(uint *)(param_1 + 0xbc) & uVar2) != 0;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          uStack_5c = uVar3 & 0xff;
          local_60 = 0x43300000;
          *(float *)(param_1 + (int)((uVar7 & 0xffffffff) << 2)) =
               (float)((double)CONCAT44(0x43300000,uStack_5c) - dVar10);
        }
      }
      cVar5 = (**(code **)(*(int *)param_2 + 0x1c))(param_2,uVar7);
      if (cVar5 != '\0') {
        uVar6 = 1;
        uVar3 = FUN_007a4828(0,1,uVar7);
        uVar2 = (uint)uVar6;
        *(uint *)(param_1 + 0xc0) = *(uint *)(param_1 + 0xc0) | uVar2;
        *(uint *)(param_1 + 0xbc) = *(uint *)(param_1 + 0xbc) | uVar3;
        dVar9 = (double)(**(code **)(*(int *)param_2 + 0x5c))(param_2,uVar7);
        if ((0x2e < (uVar7 & 0xffffffff)) || (iVar8 < 0)) {
          std::string::string(asStack_1a8,"");
          std::string::string(asStack_19c,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f8,4,asStack_1a8,0,asStack_19c);
          poVar4 = std::operator<<(aoStack_d8,"1 setInput out of range: ");
          poVar4 = (ostream *)std::ostream::operator<<(poVar4,iVar8);
          poVar4 = std::operator<<(poVar4,". Max is: ");
          std::ostream::operator<<(poVar4,0x2f);
          Debug::~Debug(aDStack_f8);
          std::string::~string(asStack_19c);
          std::string::~string(asStack_1a8);
        }
        if ((uVar7 & 0xffffffff) < 0x2f) {
          bVar1 = (*(uint *)(param_1 + 0xc0) & uVar6) != 0 ||
                  (*(uint *)(param_1 + 0xbc) & uVar3) != 0;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          *(float *)(param_1 + (int)((uVar7 & 0xffffffff) << 2)) = (float)dVar9;
        }
        cVar5 = (**(code **)(*(int *)param_2 + 0x60))(param_2,uVar7);
        if (cVar5 == '\0') {
          *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) & ~uVar2;
          *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) & ~uVar3;
        }
        else {
          *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) | uVar2;
          *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | uVar3;
        }
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < 0x2f);
  }
  return 1;
}


