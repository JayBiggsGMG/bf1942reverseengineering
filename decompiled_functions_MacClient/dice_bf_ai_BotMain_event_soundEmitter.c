/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::event_soundEmitter
 * Entry: 006fd040
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::event_soundEmitter(unsigned int) */

void __thiscall dice::bf::ai::BotMain::event_soundEmitter(BotMain *this,uint param_1)

{
  uint uVar1;
  Information *pIVar2;
  int iVar3;
  longlong lVar4;
  char cVar8;
  uint *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 *puVar9;
  uint uVar10;
  ulonglong uVar11;
  double dVar12;
  undefined8 uVar13;
  undefined4 local_f0;
  BotMain *local_ec;
  int local_e8;
  char local_e4;
  uint local_e0;
  undefined4 local_dc;
  float local_d8;
  uint *local_d4;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  lVar4 = (longlong)(int)this;
  dVar12 = (double)(**(code **)(*IAITimer::instance + 8))();
  if (3.0 <= (float)(dVar12 - (double)*(float *)(this + 0x148))) {
    if (((param_1 & 0xffff) == 0) ||
       (puVar5 = (uint *)(*informationManager + ((param_1 & 0xffff) - 1) * 8),
       param_1 >> 0x10 != (uint)*(ushort *)(puVar5 + 1))) {
      uVar11 = 0;
    }
    else {
      uVar11 = (ulonglong)*puVar5;
    }
    if (uVar11 != 0) {
      pIVar2 = (Information *)uVar11;
      if (uVar11 == 0xffffffffffffffdc) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(pIVar2 + 0x2c);
      }
      if (iVar3 != 0) {
        local_dc = *(undefined4 *)(this + 0x108);
        local_e0 = param_1;
        __ZNSt14__tree_deleterISt4pairIKjNSt14__list_deleterIS0_IfPN4dice2bf2ai3Bot19SoundEmittingObjectEESaIS9_EE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSN_St4lessIjESaISO_ELu7__bool80EE13value_compareESaISO_EE10insert_oneERKSO_
                  (&local_e8,lVar4 + 0xf4,&local_e0);
        if (local_e4 != '\0') {
          cVar8 = soundPerceptionCalculation(this,param_1,pIVar2);
          if (cVar8 == '\0') {
            __ZNSt14__tree_deleterISt4pairIKjNSt14__list_deleterIS0_IfPN4dice2bf2ai3Bot19SoundEmittingObjectEESaIS9_EE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSN_St4lessIjESaISO_ELu7__bool80EE13value_compareESaISO_EE5eraseENSW_18__generic_iteratorILu7__bool81EEE
                      (lVar4 + 0xf4,local_e8);
          }
          else {
            if (Bot::SoundEmittingObject::s_pool == 0x18) {
              if (DAT_00a987ac == (undefined4 *)0x0) {
                if (DAT_00a987a4 == DAT_00a987a0) {
                  puVar5 = (uint *)0x0;
                }
                else {
                  DAT_00a987a4 = DAT_00a987a4 + 1;
                  puVar6 = operator_new(DAT_00a9879c * 0x1c + 4);
                  DAT_00a987ac = puVar6 + 8;
                  *puVar6 = DAT_00a987a8;
                  iVar3 = 0x38;
                  DAT_00a987b0 = DAT_00a987ac;
                  DAT_00a987a8 = puVar6;
                  for (uVar10 = 2; uVar10 < DAT_00a9879c; uVar10 = uVar10 + 1) {
                    puVar9 = (undefined4 *)((int)puVar6 + iVar3 + 4);
                    *DAT_00a987b0 = puVar9;
                    iVar3 = iVar3 + 0x1c;
                    DAT_00a987b0 = puVar9;
                  }
                  puVar5 = puVar6 + 2;
                  *DAT_00a987b0 = 0;
                }
              }
              else {
                puVar5 = DAT_00a987ac + 1;
                DAT_00a987ac = (undefined4 *)*DAT_00a987ac;
              }
            }
            else {
              puVar5 = operator_new(0x18);
            }
            if (puVar5 == (uint *)0x0) {
              std::string::string(asStack_d0,"");
              std::string::string(asStack_c4,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
              std::operator<<(aoStack_98,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_b8);
              std::string::~string(asStack_c4);
              std::string::~string(asStack_d0);
            }
            else {
              puVar5[1] = (uint)0.0;
              puVar5[2] = (uint)0.0;
              puVar5[3] = (uint)0.0;
            }
            *puVar5 = param_1;
            puVar7 = (uint *)(**(code **)(**(int **)(pIVar2 + 0x20) + 0x1c))();
            uVar10 = puVar7[2];
            uVar1 = puVar7[1];
            puVar5[1] = *puVar7;
            puVar5[2] = uVar1;
            puVar5[3] = uVar10;
            *(undefined1 *)(puVar5 + 4) = 1;
            dVar12 = (double)(**(code **)(*IAITimer::instance + 8))();
            puVar5[5] = (uint)(float)dVar12;
            uVar13 = (**(code **)(*IAITimer::instance + 8))();
            (**(code **)(*(int *)pIVar2 + 0x10))(uVar13,0x3fe0000000000000,uVar11);
            dVar12 = (double)(**(code **)(*IAITimer::instance + 8))();
            local_ec = this + 0x104;
            local_d8 = (float)dVar12;
            local_d4 = puVar5;
            std::
            __list_deleter<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
            ::insert(&local_f0,lVar4 + 0x100,&local_ec,&local_d8);
            *(undefined4 *)(local_e8 + 0x10) = local_f0;
          }
        }
      }
    }
  }
  return;
}


