/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryTriggerContinously::execute
 * Entry: 00643574
 * Naming: semantic
 */


/* dice::bf::ai::EntryTriggerContinously::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryTriggerContinously::execute
          (undefined8 param_1_00,int param_1,int *param_2,undefined1 *param_3,undefined1 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int *piVar5;
  bool bVar6;
  ulonglong uVar7;
  int iVar9;
  undefined8 uVar8;
  int *piVar10;
  char cVar13;
  ostream *poVar11;
  uint uVar12;
  int *piVar14;
  undefined8 uVar15;
  string asStack_250 [12];
  string asStack_244 [12];
  string asStack_238 [12];
  string asStack_22c [12];
  string asStack_220 [12];
  string asStack_214 [12];
  Debug aDStack_208 [32];
  ostream aoStack_1e8 [120];
  Debug aDStack_170 [32];
  ostream aoStack_150 [120];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar2 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar2) = 0x3c;
  *(char **)(&codeCheckpointsStr + iVar2) = "EntryTriggerContinously.cpp";
  if ((*(int *)(param_1 + 0x14) == 8) || (*(int *)(param_1 + 0x14) == 0x17)) {
    uVar7 = (**(code **)(*param_2 + 0xd0))(param_2);
    if (((uVar7 & 0xffff) == 0) ||
       (puVar4 = (uint *)(*informationManager + (int)(((uVar7 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar7 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar4 + 1))) {
      uVar7 = 0;
    }
    else {
      uVar7 = (ulonglong)*puVar4;
    }
    iVar2 = (int)uVar7;
    if (uVar7 == 0xffffffffffffffdc) {
      piVar14 = (int *)0x0;
    }
    else {
      piVar14 = *(int **)(iVar2 + 0x34);
    }
    if ((piVar14 != (int *)0x0) && (iVar9 = (**(code **)(*piVar14 + 0x14))(piVar14), iVar9 != -1)) {
      uVar8 = (**(code **)(*piVar14 + 0x14))(piVar14);
      piVar10 = (int *)(**(code **)(*piVar14 + 0x1c))(piVar14,uVar8);
      piVar14 = IAISettings::instance;
      if (piVar10 == (int *)0x0) {
        *param_3 = 0;
        *param_5 = 1;
        return 1;
      }
      if ((*(uint *)(iVar2 + 4) & 0x10) == 0) {
        uVar7 = (**(code **)(*param_2 + 0x80))(param_2);
        piVar14 = IAISettings::instance;
        if (((uVar7 & 0xffff) == 0) ||
           (piVar5 = (int *)(*informationManager + (int)(((uVar7 & 0xffff) - 1 & 0xffffffff) << 3)),
           (uVar7 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar5 + 1))) {
          iVar9 = 0;
        }
        else {
          iVar9 = *piVar5;
        }
        if (iVar9 != 0) {
          if ((*(uint *)(iVar9 + 4) & 0x10) == 0) {
            uVar8 = (**(code **)(*param_2 + 0x84))(param_2);
            uVar15 = (**(code **)(*piVar14 + 0x40))(piVar14);
            (**(code **)(*piVar10 + 0x84))(uVar15,uVar8,0,piVar10);
          }
          else {
            cVar13 = (**(code **)(**(int **)(iVar2 + 0x20) + 0x6c))();
            piVar14 = IAISettings::instance;
            if ((cVar13 == '\0') && ((*(uint *)(iVar2 + 4) & 0x40) == 0)) {
              uVar8 = (**(code **)(*param_2 + 0x84))(param_2);
              uVar15 = (**(code **)(*piVar14 + 0x40))(piVar14);
              (**(code **)(*piVar10 + 0x84))(uVar15,uVar8,0x4008000000000000,piVar10);
            }
            else {
              uVar8 = (**(code **)(*param_2 + 0x84))(param_2);
              uVar15 = (**(code **)(*piVar14 + 0x40))(piVar14);
              (**(code **)(*piVar10 + 0x84))(uVar15,uVar8,0x3ff0000000000000,piVar10);
            }
          }
        }
      }
      else {
        uVar8 = (**(code **)(*param_2 + 0x84))(param_2);
        uVar15 = (**(code **)(*piVar14 + 0x40))(piVar14);
        (**(code **)(*piVar10 + 0x84))(uVar15,uVar8,0,piVar10);
      }
    }
  }
  cVar13 = (**(code **)**(undefined4 **)(param_1 + 0x20))(*(undefined4 **)(param_1 + 0x20),param_2);
  if (cVar13 == '\0') {
    cVar13 = (**(code **)**(undefined4 **)(param_1 + 0x18))
                       (*(undefined4 **)(param_1 + 0x18),param_2);
    if (cVar13 == '\0') {
      puVar3 = *(undefined4 **)(param_1 + 0x1c);
      if (((puVar3 == (undefined4 *)0x0) || (*(char *)(param_1 + 0x24) == '\0')) ||
         (cVar13 = (**(code **)*puVar3)(puVar3,param_2), cVar13 != '\0')) {
        uVar1 = *(uint *)(param_1 + 0x14);
        iVar2 = param_2[1];
        if ((0x36 < uVar1) || ((int)uVar1 < 0)) {
          std::string::string(asStack_220,"");
          std::string::string(asStack_214,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_220,0,asStack_214);
          poVar11 = std::operator<<(aoStack_b8,"2 setInput out of range: ");
          poVar11 = (ostream *)std::ostream::operator<<(poVar11,uVar1);
          poVar11 = std::operator<<(poVar11,". Max is: ");
          std::ostream::operator<<(poVar11,0x37);
          ref2::Debug::~Debug(aDStack_d8);
          std::string::~string(asStack_214);
          std::string::~string(asStack_220);
        }
        if (uVar1 < 0x37) {
          uVar7 = 1;
          uVar12 = FUN_007a4828(0,1,uVar1);
          bVar6 = (*(uint *)(iVar2 + 0xe0) & uVar7) != 0 || (*(uint *)(iVar2 + 0xdc) & uVar12) != 0;
        }
        else {
          bVar6 = false;
        }
        if (bVar6) {
          *(float *)(iVar2 + uVar1 * 4) = 0.0;
        }
        *param_3 = 1;
        *param_5 = 0;
      }
      else {
        uVar1 = *(uint *)(param_1 + 0x14);
        iVar2 = param_2[1];
        if ((0x36 < uVar1) || ((int)uVar1 < 0)) {
          std::string::string(asStack_238,"");
          std::string::string(asStack_22c,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_170,4,asStack_238,0,asStack_22c);
          poVar11 = std::operator<<(aoStack_150,"2 setInput out of range: ");
          poVar11 = (ostream *)std::ostream::operator<<(poVar11,uVar1);
          poVar11 = std::operator<<(poVar11,". Max is: ");
          std::ostream::operator<<(poVar11,0x37);
          ref2::Debug::~Debug(aDStack_170);
          std::string::~string(asStack_22c);
          std::string::~string(asStack_238);
        }
        if (uVar1 < 0x37) {
          uVar7 = 1;
          uVar12 = FUN_007a4828(0,1,uVar1);
          bVar6 = (*(uint *)(iVar2 + 0xe0) & uVar7) != 0 || (*(uint *)(iVar2 + 0xdc) & uVar12) != 0;
        }
        else {
          bVar6 = false;
        }
        if (bVar6) {
          *(float *)(iVar2 + uVar1 * 4) = 1.0;
        }
        *param_3 = 1;
        *param_5 = 0;
      }
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x14);
      iVar2 = param_2[1];
      if ((0x36 < uVar1) || ((int)uVar1 < 0)) {
        std::string::string(asStack_250,"");
        std::string::string(asStack_244,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_208,4,asStack_250,0,asStack_244);
        poVar11 = std::operator<<(aoStack_1e8,"2 setInput out of range: ");
        poVar11 = (ostream *)std::ostream::operator<<(poVar11,uVar1);
        poVar11 = std::operator<<(poVar11,". Max is: ");
        std::ostream::operator<<(poVar11,0x37);
        ref2::Debug::~Debug(aDStack_208);
        std::string::~string(asStack_244);
        std::string::~string(asStack_250);
      }
      if (uVar1 < 0x37) {
        uVar7 = 1;
        uVar12 = FUN_007a4828(0,1,uVar1);
        bVar6 = (*(uint *)(iVar2 + 0xe0) & uVar7) != 0 || (*(uint *)(iVar2 + 0xdc) & uVar12) != 0;
      }
      else {
        bVar6 = false;
      }
      if (bVar6) {
        *(float *)(iVar2 + uVar1 * 4) = 1.0;
      }
      *(undefined1 *)(param_1 + 0x24) = 1;
      *param_3 = 1;
      *param_5 = 0;
    }
  }
  else {
    *param_3 = 1;
    *param_5 = 1;
  }
  return 1;
}


