/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::updateHearingMemory
 * Entry: 006fd82c
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::updateHearingMemory(double const&) */

void __thiscall dice::bf::ai::BotMain::updateHearingMemory(BotMain *this,double *param_1)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  BotMain *pBVar6;
  undefined4 *puVar7;
  char cVar9;
  uint *puVar8;
  Information *pIVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  undefined1 auStack_90 [4];
  int local_8c;
  undefined1 auStack_88 [4];
  BotMain *local_84;
  undefined1 auStack_80 [4];
  BotMain *local_7c;
  undefined1 auStack_78 [4];
  BotMain *local_74;
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  BotMain *local_68;
  undefined1 auStack_64 [4];
  BotMain *local_60 [2];
  float local_58;
  uint *local_54;
  float local_50;
  uint *local_4c;
  float local_48;
  uint *local_44;
  
  dVar12 = (double)(**(code **)(*IAITimer::instance + 0x10))();
  dVar12 = *param_1 + dVar12;
  uVar3 = *(uint *)(this + 0x100);
  dVar13 = (double)(**(code **)(*IAITimer::instance + 8))();
  fVar1 = *(float *)(this + 0x148);
  dVar16 = 30.0;
  for (uVar11 = 0; uVar11 < uVar3; uVar11 = uVar11 + 1) {
    dVar15 = (double)(**(code **)(*IAITimer::instance + 0x10))();
    if (dVar12 <= dVar15) break;
    local_8c = *(int *)(this + 0x108);
    puVar4 = *(uint **)(local_8c + 0xc);
    std::
    __list_deleter<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
    ::erase(auStack_90,this + 0x100,&local_8c);
    uVar5 = *puVar4;
    if (((uVar5 & 0xffff) == 0) ||
       (puVar7 = (undefined4 *)(*informationManager + ((uVar5 & 0xffff) - 1) * 8),
       uVar5 >> 0x10 != (uint)*(ushort *)(puVar7 + 1))) {
      pIVar10 = (Information *)0x0;
    }
    else {
      pIVar10 = (Information *)*puVar7;
    }
    if (pIVar10 == (Information *)0x0) {
      __ZNSt14__tree_deleterISt4pairIKjNSt14__list_deleterIS0_IfPN4dice2bf2ai3Bot19SoundEmittingObjectEESaIS9_EE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSN_St4lessIjESaISO_ELu7__bool80EE13value_compareESaISO_EE9erase_oneIjEEmRKT_
                (this + 0xf4,puVar4);
      if (puVar4 != (uint *)0x0) {
        if (Bot::SoundEmittingObject::s_pool == 0x18) {
          if (DAT_00a987ac == (uint *)0x0) {
            DAT_00a987ac = puVar4 + -1;
            DAT_00a987b0 = DAT_00a987ac;
          }
          else {
            *DAT_00a987b0 = (uint)(puVar4 + -1);
            DAT_00a987b0 = (uint *)*DAT_00a987b0;
          }
          *DAT_00a987b0 = 0;
        }
        else {
          operator_delete(puVar4);
        }
      }
    }
    else if (((float)(dVar13 - (double)fVar1) < 3.0) ||
            (cVar9 = soundPerceptionCalculation(this,uVar5,pIVar10), cVar9 == '\0')) {
      if (*(char *)(puVar4 + 4) == '\0') {
        dVar15 = (double)(**(code **)(*IAITimer::instance + 8))();
        if ((double)(float)(dVar15 - (double)(float)puVar4[5]) <= dVar16) {
          dVar15 = (double)(**(code **)(*IAITimer::instance + 8))();
          local_7c = this + 0x104;
          local_50 = (float)dVar15;
          local_4c = puVar4;
          std::
          __list_deleter<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
          ::insert(auStack_80,this + 0x100,&local_7c,&local_50);
        }
        else {
          __ZNSt14__tree_deleterISt4pairIKjNSt14__list_deleterIS0_IfPN4dice2bf2ai3Bot19SoundEmittingObjectEESaIS9_EE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSN_St4lessIjESaISO_ELu7__bool80EE13value_compareESaISO_EE9erase_oneIjEEmRKT_
                    (this + 0xf4,puVar4);
          if (puVar4 != (uint *)0x0) {
            if (Bot::SoundEmittingObject::s_pool == 0x18) {
              if (DAT_00a987ac == (uint *)0x0) {
                DAT_00a987ac = puVar4 + -1;
                DAT_00a987b0 = DAT_00a987ac;
              }
              else {
                *DAT_00a987b0 = (uint)(puVar4 + -1);
                DAT_00a987b0 = (uint *)*DAT_00a987b0;
              }
              *DAT_00a987b0 = 0;
            }
            else {
              operator_delete(puVar4);
            }
          }
        }
      }
      else {
        *(undefined1 *)(puVar4 + 4) = 0;
        dVar15 = (double)(**(code **)(*IAITimer::instance + 8))();
        puVar4[5] = (uint)(float)dVar15;
        dVar15 = (double)(**(code **)(*IAITimer::instance + 8))();
        local_74 = this + 0x104;
        local_48 = (float)dVar15;
        local_44 = puVar4;
        std::
        __list_deleter<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
        ::insert(auStack_78,this + 0x100,&local_74,&local_48);
      }
    }
    else {
      *(undefined1 *)(puVar4 + 4) = 1;
      dVar15 = (double)(**(code **)(*IAITimer::instance + 8))();
      puVar4[5] = (uint)(float)dVar15;
      puVar8 = (uint *)(**(code **)(**(int **)(pIVar10 + 0x20) + 0x1c))();
      uVar5 = puVar8[2];
      uVar2 = puVar8[1];
      puVar4[1] = *puVar8;
      puVar4[2] = uVar2;
      puVar4[3] = uVar5;
      uVar14 = (**(code **)(*IAITimer::instance + 8))();
      (**(code **)(*(int *)pIVar10 + 0x10))(uVar14,0x3fe0000000000000,pIVar10);
      dVar15 = (double)(**(code **)(*IAITimer::instance + 8))();
      local_84 = this + 0x104;
      local_58 = (float)dVar15;
      local_54 = puVar4;
      std::
      __list_deleter<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
      ::insert(auStack_88,this + 0x100,&local_84,&local_58);
    }
  }
  local_68 = this + 0x114;
  local_6c = *(undefined4 *)(this + 0x118);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_70,this + 0x110,&local_6c,&local_68);
  for (pBVar6 = *(BotMain **)(this + 0x108); pBVar6 != this + 0x104;
      pBVar6 = *(BotMain **)(pBVar6 + 4)) {
    local_60[0] = this + 0x114;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_64,this + 0x110,local_60,pBVar6 + 0xc);
  }
  return;
}


