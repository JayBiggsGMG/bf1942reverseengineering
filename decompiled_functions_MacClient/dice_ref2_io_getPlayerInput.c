/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::getPlayerInput
 * Entry: 002a34f4
 * Naming: semantic
 */


/* dice::ref2::io::getPlayerInput(dice::ref2::io::PlayerInput&, dice::ref2::io::IControlMap*) */

undefined8 dice::ref2::io::getPlayerInput(PlayerInput *param_1,IControlMap *param_2)

{
  float fVar1;
  bool bVar2;
  char cVar7;
  uint uVar4;
  ostream *poVar5;
  uint uVar6;
  undefined8 uVar3;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  double dVar11;
  string asStack_1b0 [12];
  string asStack_1a4 [12];
  string asStack_198 [12];
  string asStack_18c [12];
  Debug aDStack_180 [32];
  ostream aoStack_160 [120];
  Debug aDStack_e8 [32];
  ostream aoStack_c8 [200];
  
  if (param_2 == (IControlMap *)0x0) {
    uVar3 = 0;
  }
  else {
    *(float *)param_1 = 0.0;
    *(float *)(param_1 + 4) = 0.0;
    uVar9 = 0;
    *(float *)(param_1 + 8) = 0.0;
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
    *(float *)(param_1 + 0xbc) = 0.0;
    *(float *)(param_1 + 0xc0) = 0.0;
    *(float *)(param_1 + 0xc4) = 0.0;
    *(float *)(param_1 + 200) = 0.0;
    *(float *)(param_1 + 0xcc) = 0.0;
    *(float *)(param_1 + 0xd0) = 0.0;
    *(float *)(param_1 + 0xd4) = 0.0;
    *(float *)(param_1 + 0xd8) = 0.0;
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
    do {
      cVar7 = (**(code **)(*(int *)param_2 + 0x20))(param_2,uVar9);
      iVar10 = (int)uVar9;
      if (cVar7 != '\0') {
        uVar8 = 1;
        uVar4 = FUN_007a4828(0,1,uVar9);
        *(uint *)(param_1 + 0xe0) = *(uint *)(param_1 + 0xe0) | (uint)uVar8;
        *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | uVar4;
        *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) & ~(uint)uVar8;
        *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) & ~uVar4;
        cVar7 = (**(code **)(*(int *)param_2 + 100))(param_2,uVar9);
        if (cVar7 == '\0') {
          fVar1 = 0.0;
        }
        else {
          fVar1 = 1.0;
        }
        dVar11 = (double)fVar1;
        if ((0x36 < (uVar9 & 0xffffffff)) || (iVar10 < 0)) {
          std::string::string(asStack_1b0,"");
          std::string::string(asStack_1a4,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_180,4,asStack_1b0,0,asStack_1a4);
          poVar5 = std::operator<<(aoStack_160,"1 setInput out of range: ");
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar10);
          poVar5 = std::operator<<(poVar5,". Max is: ");
          std::ostream::operator<<(poVar5,0x37);
          Debug::~Debug(aDStack_180);
          std::string::~string(asStack_1a4);
          std::string::~string(asStack_1b0);
        }
        if ((uVar9 & 0xffffffff) < 0x37) {
          bVar2 = (*(uint *)(param_1 + 0xe0) & uVar8) != 0 ||
                  (*(uint *)(param_1 + 0xdc) & uVar4) != 0;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          *(float *)(param_1 + (int)((uVar9 & 0xffffffff) << 2)) = (float)dVar11;
        }
      }
      cVar7 = (**(code **)(*(int *)param_2 + 0x1c))(param_2,uVar9);
      if (cVar7 != '\0') {
        uVar8 = 1;
        uVar6 = FUN_007a4828(0,1,uVar9);
        uVar4 = (uint)uVar8;
        *(uint *)(param_1 + 0xe0) = *(uint *)(param_1 + 0xe0) | uVar4;
        *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | uVar6;
        dVar11 = (double)(**(code **)(*(int *)param_2 + 0x5c))(param_2,uVar9);
        if ((0x36 < (uVar9 & 0xffffffff)) || (iVar10 < 0)) {
          std::string::string(asStack_198,"");
          std::string::string(asStack_18c,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e8,4,asStack_198,0,asStack_18c);
          poVar5 = std::operator<<(aoStack_c8,"1 setInput out of range: ");
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar10);
          poVar5 = std::operator<<(poVar5,". Max is: ");
          std::ostream::operator<<(poVar5,0x37);
          Debug::~Debug(aDStack_e8);
          std::string::~string(asStack_18c);
          std::string::~string(asStack_198);
        }
        if ((uVar9 & 0xffffffff) < 0x37) {
          bVar2 = (*(uint *)(param_1 + 0xe0) & uVar8) != 0 ||
                  (*(uint *)(param_1 + 0xdc) & uVar6) != 0;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          *(float *)(param_1 + (int)((uVar9 & 0xffffffff) << 2)) = (float)dVar11;
        }
        cVar7 = (**(code **)(*(int *)param_2 + 0x60))(param_2,uVar9);
        if (cVar7 == '\0') {
          *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) & ~uVar4;
          *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) & ~uVar6;
        }
        else {
          *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) | uVar4;
          *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | uVar6;
        }
      }
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < 0x37);
    uVar3 = 1;
  }
  return uVar3;
}


