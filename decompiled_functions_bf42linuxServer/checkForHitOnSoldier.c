// Original: checkForHitOnSoldier
// Cleaned: checkForHitOnSoldier
// Address: 0x0815D100


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::checkForHitOnSoldier(dice::ref2::Pos3, float,
   dice::ref2::world::BFSoldier*, dice::ref2::world::IObject*) */

longdouble
dice::bf::GameServer::checkForHitOnSoldier
          (undefined4 param_1,float param_2,float param_3,float param_4,undefined4 param_5,
          BFSoldier *param_6,undefined4 param_7)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  longdouble lVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  allocator *paVar9;
  undefined4 uVar10;
  int local_168;
  int local_164;
  int local_160;
  Debug local_15c [16];
  ostream local_14c [224];
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  if (checkForHitOnSoldier(dice::ref2::Pos3,float,dice::ref2::world::BFSoldier*,dice::ref2::world::IObject*)
      ::randomGenerator == '\0') {
    checkForHitOnSoldier(dice::ref2::Pos3,float,dice::ref2::world::BFSoldier*,dice::ref2::world::IObject*)
    ::randomGenerator = 0x759dc150;
    checkForHitOnSoldier(dice::ref2::Pos3,float,dice::ref2::world::BFSoldier*,dice::ref2::world::IObject*)
    ::randomGenerator = '\x01';
  }
  iVar3 = ref2::world::BFSoldier::getPose(param_6);
  if (iVar3 == 2) {
    local_160 = 0;
    iVar3 = 0;
    iVar5 = 2;
    do {
      local_3c = *(float *)((int)&checkForHitOnSoldier(dice::ref2::Pos3,float,dice::ref2::world::BFSoldier*,dice::ref2::world::IObject*)
                                  ::coordinates + iVar3);
      local_38 = *(float *)((int)&DAT_086c9504 + iVar3);
      local_34 = *(float *)((int)&DAT_086c9508 + iVar3);
      local_2c = local_3c;
      local_28 = local_38;
      local_24 = local_34;
      pfVar4 = (float *)(**(code **)(*(int *)param_6 + 0x38))(param_6);
      local_3c = local_2c + *pfVar4;
      local_38 = local_28 + pfVar4[1];
      local_34 = local_24 + pfVar4[2];
      local_64 = local_34 - param_4;
      local_6c = local_3c - param_2;
      local_68 = local_38 - param_3;
      local_5c = local_6c;
      local_58 = local_68;
      local_54 = local_64;
      local_4c = local_6c;
      local_48 = local_68;
      local_44 = local_64;
      cVar2 = checkIfRayHitsSoldier
                        (param_4,param_2,param_3,param_4,local_6c,local_68,local_64,param_6,param_7)
      ;
      if (cVar2 != '\0') {
        local_160 = local_160 + 1;
      }
      iVar3 = iVar3 + 0xc;
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
    lVar6 = (longdouble)local_160 / (longdouble)_DAT_08674bc8;
  }
  else {
    iVar3 = ref2::world::BFSoldier::getPose(param_6);
    if (iVar3 == 1) {
      local_164 = 0;
      iVar3 = 0;
      iVar5 = 8;
      do {
        local_6c = *(float *)((int)&checkForHitOnSoldier(dice::ref2::Pos3,float,dice::ref2::world::BFSoldier*,dice::ref2::world::IObject*)
                                    ::coordinates + iVar3);
        local_68 = *(float *)((int)&DAT_086c9544 + iVar3);
        local_64 = *(float *)((int)&DAT_086c9548 + iVar3);
        local_5c = local_6c;
        local_58 = local_68;
        local_54 = local_64;
        pfVar4 = (float *)(**(code **)(*(int *)param_6 + 0x38))(param_6);
        local_5c = local_6c + *pfVar4;
        local_58 = local_68 + pfVar4[1];
        local_54 = local_64 + pfVar4[2];
        local_44 = local_54 - param_4;
        local_4c = local_5c - param_2;
        local_48 = local_58 - param_3;
        local_3c = local_4c;
        local_38 = local_48;
        local_34 = local_44;
        local_2c = local_4c;
        local_28 = local_48;
        local_24 = local_44;
        cVar2 = checkIfRayHitsSoldier
                          (param_4,param_2,param_3,param_4,local_4c,local_48,local_44,param_6,
                           param_7);
        if (cVar2 != '\0') {
          local_164 = local_164 + 1;
        }
        iVar3 = iVar3 + 0xc;
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
      lVar6 = (longdouble)local_164 / (longdouble)_DAT_08674bcc;
    }
    else {
      uVar7 = ref2::world::BFSoldier::getPose(param_6);
      uVar10 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 == 0) {
        local_168 = 0;
        iVar3 = 0;
        iVar5 = 8;
        do {
          local_6c = *(float *)((int)&checkForHitOnSoldier(dice::ref2::Pos3,float,dice::ref2::world::BFSoldier*,dice::ref2::world::IObject*)
                                      ::coordinates + iVar3);
          local_68 = *(float *)((int)&DAT_086c95c4 + iVar3);
          local_64 = *(float *)((int)&DAT_086c95c8 + iVar3);
          local_5c = local_6c;
          local_58 = local_68;
          local_54 = local_64;
          pfVar4 = (float *)(**(code **)(*(int *)param_6 + 0x38))(param_6);
          local_5c = local_6c + *pfVar4;
          local_58 = local_68 + pfVar4[1];
          local_54 = local_64 + pfVar4[2];
          local_44 = local_54 - param_4;
          local_4c = local_5c - param_2;
          local_48 = local_58 - param_3;
          local_3c = local_4c;
          local_38 = local_48;
          local_34 = local_44;
          local_2c = local_4c;
          local_28 = local_48;
          local_24 = local_44;
          cVar2 = checkIfRayHitsSoldier
                            (param_4,param_2,param_3,param_4,local_4c,local_48,local_44,param_6,
                             param_7);
          if (cVar2 != '\0') {
            local_168 = local_168 + 1;
          }
          iVar3 = iVar3 + 0xc;
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
        lVar6 = (longdouble)local_168 / (longdouble)_DAT_08674bd0;
      }
      else {
        std::string::string((string *)&local_6c,"",(allocator *)&local_5c);
        paVar9 = (allocator *)&local_3c;
        puVar8 = &DAT_08663f96;
        std::string::string((string *)&local_4c,"",paVar9);
        ref2::Debug::Debug(local_15c,4,(string *)&local_4c,0,(string *)&local_6c,puVar8,paVar9,
                           uVar10);
        std::operator<<(local_14c,"Unknown pose");
        ref2::Debug::~Debug(local_15c);
        LOCK();
        piVar1 = (int *)((int)local_4c + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)((int)local_4c + -0xc));
        }
        LOCK();
        piVar1 = (int *)((int)local_6c + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)((int)local_6c + -0xc));
        }
        lVar6 = (longdouble)0;
      }
    }
  }
  return lVar6;
}

