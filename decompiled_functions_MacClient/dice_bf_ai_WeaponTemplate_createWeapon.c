/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponTemplate::createWeapon
 * Entry: 0066d8d8
 * Naming: semantic
 */


/* dice::bf::ai::WeaponTemplate::createWeapon(__bool8, dice::ref2::world::IObject*) */

WeaponFireArmReal * __thiscall
dice::bf::ai::WeaponTemplate::createWeapon(WeaponTemplate *this,char param_2,FireArms *param_3)

{
  int *piVar1;
  int iVar2;
  WeaponFireArmReal *this_00;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  string asStack_230 [12];
  string asStack_224 [12];
  string asStack_218 [12];
  string asStack_20c [12];
  string asStack_200 [12];
  string asStack_1f4 [12];
  Debug aDStack_1e8 [32];
  ostream aoStack_1c8 [120];
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  piVar1 = *(int **)(param_3 + 0x4c);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
  if ((iVar2 == 0x9494) || (iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1), iVar2 == 0x9497)) {
    if (param_2 == '\0') {
      if (WeaponFireArmKnown::s_pool == 0x88) {
        if (DAT_00a961dc == (undefined4 *)0x0) {
          if (DAT_00a961d4 == DAT_00a961d0) {
            this_00 = (WeaponFireArmReal *)0x0;
          }
          else {
            DAT_00a961d4 = DAT_00a961d4 + 1;
            puVar3 = operator_new(DAT_00a961cc * 0x8c + 4);
            DAT_00a961dc = puVar3 + 0x24;
            *puVar3 = DAT_00a961d8;
            iVar2 = 0x118;
            DAT_00a961e0 = DAT_00a961dc;
            DAT_00a961d8 = puVar3;
            for (uVar5 = 2; uVar5 < DAT_00a961cc; uVar5 = uVar5 + 1) {
              puVar4 = (undefined4 *)((int)puVar3 + iVar2 + 4);
              *DAT_00a961e0 = puVar4;
              iVar2 = iVar2 + 0x8c;
              DAT_00a961e0 = puVar4;
            }
            this_00 = (WeaponFireArmReal *)(puVar3 + 2);
            *DAT_00a961e0 = 0;
          }
        }
        else {
          this_00 = (WeaponFireArmReal *)(DAT_00a961dc + 1);
          DAT_00a961dc = (undefined4 *)*DAT_00a961dc;
        }
      }
      else {
        this_00 = operator_new(0x88);
      }
      if (this_00 == (WeaponFireArmReal *)0x0) {
        std::string::string(asStack_200,"");
        std::string::string(asStack_1f4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_200,0,asStack_1f4);
        std::operator<<(aoStack_98,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_b8);
        std::string::~string(asStack_1f4);
        std::string::~string(asStack_200);
      }
      else {
        WeaponFireArmKnown::WeaponFireArmKnown((WeaponFireArmKnown *)this_00,param_3,this);
      }
    }
    else {
      if (WeaponFireArmReal::s_pool == 0x24) {
        if (DAT_00a96264 == (undefined4 *)0x0) {
          if (DAT_00a9625c == DAT_00a96258) {
            this_00 = (WeaponFireArmReal *)0x0;
          }
          else {
            DAT_00a9625c = DAT_00a9625c + 1;
            puVar3 = operator_new(DAT_00a96254 * 0x28 + 4);
            DAT_00a96264 = puVar3 + 0xb;
            *puVar3 = DAT_00a96260;
            iVar2 = 0x50;
            DAT_00a96268 = DAT_00a96264;
            DAT_00a96260 = puVar3;
            for (uVar5 = 2; uVar5 < DAT_00a96254; uVar5 = uVar5 + 1) {
              puVar4 = (undefined4 *)((int)puVar3 + iVar2 + 4);
              *DAT_00a96268 = puVar4;
              iVar2 = iVar2 + 0x28;
              DAT_00a96268 = puVar4;
            }
            this_00 = (WeaponFireArmReal *)(puVar3 + 2);
            *DAT_00a96268 = 0;
          }
        }
        else {
          this_00 = (WeaponFireArmReal *)(DAT_00a96264 + 1);
          DAT_00a96264 = (undefined4 *)*DAT_00a96264;
        }
      }
      else {
        this_00 = operator_new(0x24);
      }
      if (this_00 == (WeaponFireArmReal *)0x0) {
        std::string::string(asStack_218,"");
        std::string::string(asStack_20c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_218,0,asStack_20c);
        std::operator<<(aoStack_130,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_150);
        std::string::~string(asStack_20c);
        std::string::~string(asStack_218);
      }
      else {
        WeaponFireArmReal::WeaponFireArmReal(this_00,param_3,this);
      }
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
    if (iVar2 == 0x9499) {
      std::string::string(asStack_230,"");
      std::string::string(asStack_224,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1e8,4,asStack_230,0,asStack_224);
      std::operator<<(aoStack_1c8,"FireArmsBundle no longer supported.");
      ref2::Debug::~Debug(aDStack_1e8);
      std::string::~string(asStack_224);
      std::string::~string(asStack_230);
      this_00 = (WeaponFireArmReal *)0x0;
    }
    else {
      this_00 = (WeaponFireArmReal *)0x0;
    }
  }
  return this_00;
}


