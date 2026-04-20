/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplate::createObject
 * Entry: 00662cf0
 * Naming: semantic
 */


/* dice::bf::ai::AITemplate::createObject(int, dice::ref2::world::IObject*) */

AIObjectPrimaryShared * __thiscall
dice::bf::ai::AITemplate::createObject(AITemplate *this,int param_1,IObject *param_2)

{
  int *piVar1;
  AIObjectPrimaryShared *this_00;
  undefined4 *puVar3;
  undefined8 uVar2;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  string asStack_2e0 [12];
  string asStack_2d4 [12];
  string asStack_2c8 [12];
  string asStack_2bc [12];
  string asStack_2b0 [12];
  string asStack_2a4 [12];
  string asStack_298 [12];
  string asStack_28c [12];
  Debug aDStack_280 [32];
  ostream aoStack_260 [120];
  Debug aDStack_1e8 [32];
  ostream aoStack_1c8 [120];
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (this[0x19] == (AITemplate)0x0) {
    if (this[0x18] == (AITemplate)0x0) {
      if (AIObjectPrimaryReal::s_pool == 0x50) {
        if (DAT_00a956dc == (undefined4 *)0x0) {
          if (DAT_00a956d4 == DAT_00a956d0) {
            this_00 = (AIObjectPrimaryShared *)0x0;
          }
          else {
            DAT_00a956d4 = DAT_00a956d4 + 1;
            puVar3 = operator_new(DAT_00a956cc * 0x54 + 4);
            DAT_00a956dc = puVar3 + 0x16;
            *puVar3 = DAT_00a956d8;
            iVar6 = 0xa8;
            DAT_00a956d8 = puVar3;
            DAT_00a956e0 = DAT_00a956dc;
            for (uVar5 = 2; uVar5 < DAT_00a956cc; uVar5 = uVar5 + 1) {
              puVar4 = (undefined4 *)((int)puVar3 + iVar6 + 4);
              *DAT_00a956e0 = puVar4;
              iVar6 = iVar6 + 0x54;
              DAT_00a956e0 = puVar4;
            }
            this_00 = (AIObjectPrimaryShared *)(puVar3 + 2);
            *DAT_00a956e0 = 0;
          }
        }
        else {
          this_00 = (AIObjectPrimaryShared *)(DAT_00a956dc + 1);
          DAT_00a956dc = (undefined4 *)*DAT_00a956dc;
        }
      }
      else {
        this_00 = operator_new(0x50);
      }
      if (this_00 == (AIObjectPrimaryShared *)0x0) {
        std::string::string(asStack_2c8,"");
        std::string::string(asStack_2bc,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1e8,4,asStack_2c8,0,asStack_2bc);
        std::operator<<(aoStack_1c8,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_1e8);
        std::string::~string(asStack_2bc);
        std::string::~string(asStack_2c8);
      }
      else {
        AIObjectPrimaryReal::AIObjectPrimaryReal
                  ((AIObjectPrimaryReal *)this_00,this,param_1,param_2);
      }
    }
    else {
      if (AIObjectPrimaryShared::s_pool == 0x48) {
        if (DAT_00a95724 == (undefined4 *)0x0) {
          if (DAT_00a9571c == DAT_00a95718) {
            this_00 = (AIObjectPrimaryShared *)0x0;
          }
          else {
            DAT_00a9571c = DAT_00a9571c + 1;
            puVar3 = operator_new(DAT_00a95714 * 0x4c + 4);
            DAT_00a95724 = puVar3 + 0x14;
            *puVar3 = DAT_00a95720;
            iVar6 = 0x98;
            DAT_00a95720 = puVar3;
            DAT_00a95728 = DAT_00a95724;
            for (uVar5 = 2; uVar5 < DAT_00a95714; uVar5 = uVar5 + 1) {
              puVar4 = (undefined4 *)((int)puVar3 + iVar6 + 4);
              *DAT_00a95728 = puVar4;
              iVar6 = iVar6 + 0x4c;
              DAT_00a95728 = puVar4;
            }
            this_00 = (AIObjectPrimaryShared *)(puVar3 + 2);
            *DAT_00a95728 = 0;
          }
        }
        else {
          this_00 = (AIObjectPrimaryShared *)(DAT_00a95724 + 1);
          DAT_00a95724 = (undefined4 *)*DAT_00a95724;
        }
      }
      else {
        this_00 = operator_new(0x48);
      }
      if (this_00 == (AIObjectPrimaryShared *)0x0) {
        std::string::string(asStack_2e0,"");
        std::string::string(asStack_2d4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_280,4,asStack_2e0,0,asStack_2d4);
        std::operator<<(aoStack_260,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_280);
        std::string::~string(asStack_2d4);
        std::string::~string(asStack_2e0);
      }
      else {
        AIObjectPrimaryShared::AIObjectPrimaryShared(this_00,this,param_1,param_2);
      }
    }
  }
  else if (this[0x18] == (AITemplate)0x0) {
    if (AIObjectSecondaryReal::s_pool == 0x48) {
      if (DAT_00a957cc == (undefined4 *)0x0) {
        if (DAT_00a957c4 == DAT_00a957c0) {
          this_00 = (AIObjectPrimaryShared *)0x0;
        }
        else {
          DAT_00a957c4 = DAT_00a957c4 + 1;
          puVar3 = operator_new(DAT_00a957bc * 0x4c + 4);
          DAT_00a957cc = puVar3 + 0x14;
          *puVar3 = DAT_00a957c8;
          iVar6 = 0x98;
          DAT_00a957c8 = puVar3;
          DAT_00a957d0 = DAT_00a957cc;
          for (uVar5 = 2; uVar5 < DAT_00a957bc; uVar5 = uVar5 + 1) {
            puVar4 = (undefined4 *)((int)puVar3 + iVar6 + 4);
            *DAT_00a957d0 = puVar4;
            iVar6 = iVar6 + 0x4c;
            DAT_00a957d0 = puVar4;
          }
          this_00 = (AIObjectPrimaryShared *)(puVar3 + 2);
          *DAT_00a957d0 = 0;
        }
      }
      else {
        this_00 = (AIObjectPrimaryShared *)(DAT_00a957cc + 1);
        DAT_00a957cc = (undefined4 *)*DAT_00a957cc;
      }
    }
    else {
      this_00 = operator_new(0x48);
    }
    if (this_00 == (AIObjectPrimaryShared *)0x0) {
      std::string::string(asStack_298,"");
      std::string::string(asStack_28c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_298,0,asStack_28c);
      std::operator<<(aoStack_98,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_b8);
      std::string::~string(asStack_28c);
      std::string::~string(asStack_298);
    }
    else {
      AIObjectSecondaryReal::AIObjectSecondaryReal
                ((AIObjectSecondaryReal *)this_00,this,param_1,param_2);
    }
  }
  else {
    if (AIObjectSecondaryShared::s_pool == 0x40) {
      if (DAT_00a95814 == (undefined4 *)0x0) {
        if (DAT_00a9580c == DAT_00a95808) {
          this_00 = (AIObjectPrimaryShared *)0x0;
        }
        else {
          DAT_00a9580c = DAT_00a9580c + 1;
          puVar3 = operator_new(DAT_00a95804 * 0x44 + 4);
          DAT_00a95814 = puVar3 + 0x12;
          *puVar3 = DAT_00a95810;
          iVar6 = 0x88;
          DAT_00a95810 = puVar3;
          DAT_00a95818 = DAT_00a95814;
          for (uVar5 = 2; uVar5 < DAT_00a95804; uVar5 = uVar5 + 1) {
            puVar4 = (undefined4 *)((int)puVar3 + iVar6 + 4);
            *DAT_00a95818 = puVar4;
            iVar6 = iVar6 + 0x44;
            DAT_00a95818 = puVar4;
          }
          this_00 = (AIObjectPrimaryShared *)(puVar3 + 2);
          *DAT_00a95818 = 0;
        }
      }
      else {
        this_00 = (AIObjectPrimaryShared *)(DAT_00a95814 + 1);
        DAT_00a95814 = (undefined4 *)*DAT_00a95814;
      }
    }
    else {
      this_00 = operator_new(0x40);
    }
    if (this_00 == (AIObjectPrimaryShared *)0x0) {
      std::string::string(asStack_2b0,"");
      std::string::string(asStack_2a4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_2b0,0,asStack_2a4);
      std::operator<<(aoStack_130,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_150);
      std::string::~string(asStack_2a4);
      std::string::~string(asStack_2b0);
    }
    else {
      AIObjectSecondaryShared::AIObjectSecondaryShared
                ((AIObjectSecondaryShared *)this_00,this,param_1,param_2);
    }
  }
  if (*(int *)this != 0) {
    iVar7 = 0;
    iVar6 = 0;
    do {
      piVar1 = *(int **)(*(int *)this + iVar6);
      if (piVar1 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar1 + 8))(piVar1,this_00,this);
        (**(code **)(*(int *)this_00 + 0x9c))(this_00,uVar2);
      }
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 4;
    } while (iVar7 < 6);
  }
  return this_00;
}


