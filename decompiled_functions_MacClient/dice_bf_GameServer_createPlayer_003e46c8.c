/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::createPlayer
 * Entry: 003e46c8
 * Naming: semantic
 */


/* dice::bf::GameServer::createPlayer(std::string const&, int, int, dice::ref2::Pos3 const&,
   dice::ref2::Pos3::Vec3 const&, __bool8) */

BFPlayer * __thiscall
dice::bf::GameServer::createPlayer
          (GameServer *this,ulong param_1,int param_2,undefined8 param_4_00,undefined4 *param_4,
          undefined8 param_6,char param_7)

{
  float fVar1;
  float fVar2;
  BFPlayer *this_00;
  string *psVar4;
  ulonglong uVar3;
  int iVar5;
  undefined4 *puVar6;
  IPlayerObject *pIVar7;
  longlong lVar8;
  string asStack_220 [12];
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  string asStack_208 [12];
  string asStack_1fc [12];
  string asStack_1f0 [12];
  string asStack_1e4 [12];
  string asStack_1d8 [12];
  string asStack_1cc [12];
  string asStack_1c0 [12];
  string asStack_1b4 [12];
  string asStack_1a8 [12];
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [16];
  Debug aDStack_168 [32];
  undefined1 auStack_148 [120];
  Debug aDStack_d0 [32];
  undefined1 auStack_b0 [176];
  
  if (*(int *)(this + 0x14) < *(int *)(this + 0x1c)) {
    std::string::substr((ulong)asStack_220,param_1);
    this_00 = (BFPlayer *)
              (**(code **)(*ref2::world::playerManager + 0x44))
                        (ref2::world::playerManager,&DAT_0000c3ea,asStack_220,param_4_00);
    if (this_00 == (BFPlayer *)0x0) {
      ref2::formatString((char *)asStack_1fc,"_%d",param_4_00);
      std::operator+(asStack_1f0,asStack_220,asStack_1fc);
      this_00 = (BFPlayer *)
                (**(code **)(*ref2::world::playerManager + 0x44))
                          (ref2::world::playerManager,&DAT_0000c3ea,asStack_1f0,param_4_00);
      std::string::~string(asStack_1f0);
      std::string::~string(asStack_1fc);
      if (this_00 == (BFPlayer *)0x0) {
        lVar8 = 0;
        while (this_00 == (BFPlayer *)0x0) {
          ref2::formatString((char *)asStack_1e4,"_%d",lVar8);
          std::operator+(asStack_1d8,asStack_220,asStack_1e4);
          this_00 = (BFPlayer *)
                    (**(code **)(*ref2::world::playerManager + 0x44))
                              (ref2::world::playerManager,&DAT_0000c3ea,asStack_1d8,param_4_00);
          std::string::~string(asStack_1d8);
          std::string::~string(asStack_1e4);
          lVar8 = lVar8 + 1;
        }
      }
      psVar4 = (string *)(**(code **)(*(int *)this_00 + 0x1c))(this_00);
      std::string::assign(asStack_220,psVar4);
    }
    if (this_00 == (BFPlayer *)0x0) {
      std::string::~string(asStack_220);
      this_00 = (BFPlayer *)0x0;
    }
    else {
      std::string::string(asStack_1cc,"MultiPlayerFreeCamera");
      uVar3 = (**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                        (ref2::world::objectTemplateManager,asStack_1cc);
      std::string::~string(asStack_1cc);
      if ((uVar3 & 0xffffffff) == 0) {
        std::string::string(asStack_1c0,"");
        std::string::string(asStack_1b4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_168,4,asStack_1c0,0,asStack_1b4);
        ref2::formatString((char *)asStack_1a8,"MultiPlayerFreeCamera template not found");
        std::operator<<(auStack_148,asStack_1a8);
        std::string::~string(asStack_1a8);
        ref2::Debug::~Debug(aDStack_168);
        std::string::~string(asStack_1b4);
        std::string::~string(asStack_1c0);
        std::string::~string(asStack_220);
        this_00 = (BFPlayer *)0x0;
      }
      else {
        if (this[0x231] == (GameServer)0x1) {
          fVar1 = *(float *)(this + 0x238);
          if (fVar1 <= *(float *)(this + 0x240)) {
            fVar1 = *(float *)(this + 0x240) + *(float *)(this + 0x244);
          }
        }
        else {
          fVar1 = *(float *)(this + 0x234);
        }
        fVar2 = 127.0;
        if ((fVar1 <= 127.0) && (fVar2 = fVar1, fVar1 < 0.0)) {
          fVar2 = 0.0;
        }
        *(float *)(this_00 + 0x9c) = fVar2;
        if ((param_2 == 0) || (this[0x2e8] == (GameServer)0x1)) {
          iVar5 = (**(code **)(*ref2::world::playerManager + 0x60))
                            ((double)*(float *)(this + 0x2ec),(double)*(float *)(this + 0x2f0));
          BFPlayer::setTeam(this_00,iVar5);
        }
        else {
          BFPlayer::setTeam(this_00,param_2);
        }
        (**(code **)(*ref2::io::networkManager + 0x10))(ref2::io::networkManager,this_00);
        local_214 = *param_4;
        local_210 = param_4[1];
        local_20c = param_4[2];
        if (param_7 == '\0') {
          puVar6 = (undefined4 *)Setup::getBeforeSpawnCameraPosition(setup,*(int *)(this_00 + 0x8c))
          ;
          local_214 = *puVar6;
          local_210 = puVar6[1];
          local_20c = puVar6[2];
        }
        local_19c = local_214;
        local_198 = local_210;
        local_194 = local_20c;
        pIVar7 = (IPlayerObject *)createObjectOnAllClients(this,uVar3);
        if (pIVar7 == (IPlayerObject *)0x0) {
          std::string::string(asStack_190,"");
          std::string::string(asStack_1b4,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_190,0,asStack_1b4);
          ref2::formatString((char *)asStack_184,"Failed to create default entryPointObject");
          std::operator<<(auStack_b0,asStack_184);
          std::string::~string(asStack_184);
          ref2::Debug::~Debug(aDStack_d0);
          std::string::~string(asStack_1b4);
          std::string::~string(asStack_190);
        }
        std::string::string(asStack_208,asStack_220);
        std::string::append(asStack_208,"_Camera");
        (**(code **)(*(int *)pIVar7 + 0x2c))(pIVar7,asStack_208);
        BFPlayer::setDefaultVehicle(this_00,pIVar7);
        BFPlayer::setDefaultCamera(this_00,pIVar7);
        (**(code **)(*(int *)this_00 + 0x40))(this_00,pIVar7,0xffffffffffffffff);
        *(undefined4 *)(this_00 + 0xa0) = 0;
        std::string::string(asStack_178,"USSoldier");
        BFPlayer::setSpawnTemplateName(this_00,asStack_178);
        std::string::~string(asStack_178);
        this_00[0x89] = (BFPlayer)0x0;
        if (param_7 == '\0') {
          *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
        }
        *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
        std::string::~string(asStack_208);
        std::string::~string(asStack_220);
      }
    }
  }
  else {
    this_00 = (BFPlayer *)0x0;
  }
  return this_00;
}


