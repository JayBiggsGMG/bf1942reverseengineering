// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x081282A0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  bool bVar1;
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      dice::bf::GameEvent::mEventMakerMap = (_Rb_tree_node *)0x0;
      dice::bf::GameEvent::mEventMakerMap =
           (_Rb_tree_node *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
      DAT_08721e0c = 0;
      *(undefined4 *)dice::bf::GameEvent::mEventMakerMap = 0;
      *(undefined4 *)(dice::bf::GameEvent::mEventMakerMap + 4) = 0;
      *(_Rb_tree_node **)(dice::bf::GameEvent::mEventMakerMap + 8) =
           dice::bf::GameEvent::mEventMakerMap;
      *(_Rb_tree_node **)(dice::bf::GameEvent::mEventMakerMap + 0xc) =
           dice::bf::GameEvent::mEventMakerMap;
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::AckEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::AckEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::AckEvent>::m_registerThis + 1;
      DAT_08770c34 = DAT_08770c34 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::AckEvent>::m_registerThis == 1 &&
          DAT_08770c34 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::AckEvent>::m_registerThis =
             &PTR_createEvent_086c7970;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::DebugEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::DebugEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::DebugEvent>::m_registerThis + 1;
      DAT_08770c24 = DAT_08770c24 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::DebugEvent>::m_registerThis == 1 &&
          DAT_08770c24 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::DebugEvent>::m_registerThis =
             &PTR_createEvent_086c7960;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::SimulationEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::SimulationEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::SimulationEvent>::m_registerThis + 1;
      DAT_08770c04 = DAT_08770c04 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::SimulationEvent>::m_registerThis == 1 &&
          DAT_08770c04 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::SimulationEvent>::m_registerThis =
             &PTR_createEvent_086c7950;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::DestroyObjectEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::DestroyObjectEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::DestroyObjectEvent>::m_registerThis + 1;
      DAT_08770b5c = DAT_08770b5c + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::DestroyObjectEvent>::m_registerThis == 1 &&
          DAT_08770b5c == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::DestroyObjectEvent>::m_registerThis =
             &PTR_createEvent_086c7940;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::CreateObjectEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::CreateObjectEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::CreateObjectEvent>::m_registerThis + 1;
      DAT_087709e4 = DAT_087709e4 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::CreateObjectEvent>::m_registerThis == 1 &&
          DAT_087709e4 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::CreateObjectEvent>::m_registerThis =
             &PTR_createEvent_086c7930;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::CreateMultipleObjectsEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::CreateMultipleObjectsEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::CreateMultipleObjectsEvent>::m_registerThis + 1;
      DAT_08770acc = DAT_08770acc + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::CreateMultipleObjectsEvent>::m_registerThis == 1
          && DAT_08770acc == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::CreateMultipleObjectsEvent>::m_registerThis =
             &PTR_createEvent_086c7920;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::CreatePlayerEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::CreatePlayerEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::CreatePlayerEvent>::m_registerThis + 1;
      DAT_08770b34 = DAT_08770b34 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::CreatePlayerEvent>::m_registerThis == 1 &&
          DAT_08770b34 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::CreatePlayerEvent>::m_registerThis =
             &PTR_createEvent_086c7910;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::SetDefaultVehicleEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::SetDefaultVehicleEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::SetDefaultVehicleEvent>::m_registerThis + 1;
      DAT_08770a94 = DAT_08770a94 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::SetDefaultVehicleEvent>::m_registerThis == 1 &&
          DAT_08770a94 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::SetDefaultVehicleEvent>::m_registerThis =
             &PTR_createEvent_086c7900;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::ExitVehicleEvent>::m_registerThis
      ;
      dice::bf::GameEventMakerMaker<dice::bf::ExitVehicleEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::ExitVehicleEvent>::m_registerThis + 1;
      DAT_08770a5c = DAT_08770a5c + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::ExitVehicleEvent>::m_registerThis == 1 &&
          DAT_08770a5c == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::ExitVehicleEvent>::m_registerThis =
             &PTR_createEvent_086c78f0;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::SetVehicleEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::SetVehicleEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::SetVehicleEvent>::m_registerThis + 1;
      DAT_08770ae4 = DAT_08770ae4 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::SetVehicleEvent>::m_registerThis == 1 &&
          DAT_08770ae4 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::SetVehicleEvent>::m_registerThis =
             &PTR_createEvent_086c78e0;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::SetTempCameraEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::SetTempCameraEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::SetTempCameraEvent>::m_registerThis + 1;
      DAT_08770a4c = DAT_08770a4c + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::SetTempCameraEvent>::m_registerThis == 1 &&
          DAT_08770a4c == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::SetTempCameraEvent>::m_registerThis =
             &PTR_createEvent_086c78d0;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::DestroyPlayerEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::DestroyPlayerEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::DestroyPlayerEvent>::m_registerThis + 1;
      DAT_08770b64 = DAT_08770b64 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::DestroyPlayerEvent>::m_registerThis == 1 &&
          DAT_08770b64 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::DestroyPlayerEvent>::m_registerThis =
             &PTR_createEvent_086c78c0;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::UpdateRateEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::UpdateRateEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::UpdateRateEvent>::m_registerThis + 1;
      DAT_087709d4 = DAT_087709d4 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::UpdateRateEvent>::m_registerThis == 1 &&
          DAT_087709d4 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::UpdateRateEvent>::m_registerThis =
             &PTR_createEvent_086c78b0;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::ConnectionTypeEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::ConnectionTypeEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::ConnectionTypeEvent>::m_registerThis + 1;
      DAT_08770c0c = DAT_08770c0c + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::ConnectionTypeEvent>::m_registerThis == 1 &&
          DAT_08770c0c == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::ConnectionTypeEvent>::m_registerThis =
             &PTR_createEvent_086c78a0;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::CreatePlayerAckEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::CreatePlayerAckEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::CreatePlayerAckEvent>::m_registerThis + 1;
      DAT_08770a1c = DAT_08770a1c + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::CreatePlayerAckEvent>::m_registerThis == 1 &&
          DAT_08770a1c == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::CreatePlayerAckEvent>::m_registerThis =
             &PTR_createEvent_086c7890;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::FlagHolderEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::FlagHolderEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::FlagHolderEvent>::m_registerThis + 1;
      DAT_08770a64 = DAT_08770a64 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::FlagHolderEvent>::m_registerThis == 1 &&
          DAT_08770a64 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::FlagHolderEvent>::m_registerThis =
             &PTR_createEvent_086c7880;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::HandlePickupEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::HandlePickupEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::HandlePickupEvent>::m_registerThis + 1;
      DAT_08770c1c = DAT_08770c1c + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::HandlePickupEvent>::m_registerThis == 1 &&
          DAT_08770c1c == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::HandlePickupEvent>::m_registerThis =
             &PTR_createEvent_086c7870;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::GameStatusEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::GameStatusEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::GameStatusEvent>::m_registerThis + 1;
      DAT_087709b4 = DAT_087709b4 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::GameStatusEvent>::m_registerThis == 1 &&
          DAT_087709b4 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::GameStatusEvent>::m_registerThis =
             &PTR_createEvent_086c7860;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::ControlPointCapturedEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::ControlPointCapturedEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::ControlPointCapturedEvent>::m_registerThis + 1;
      DAT_08770a7c = DAT_08770a7c + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::ControlPointCapturedEvent>::m_registerThis == 1 &&
          DAT_08770a7c == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::ControlPointCapturedEvent>::m_registerThis =
             &PTR_createEvent_086c7850;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::ScoreMsgEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::ScoreMsgEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::ScoreMsgEvent>::m_registerThis + 1;
      DAT_08770adc = DAT_08770adc + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::ScoreMsgEvent>::m_registerThis == 1 &&
          DAT_08770adc == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::ScoreMsgEvent>::m_registerThis =
             &PTR_createEvent_086c7840;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::SpawnRequestEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::SpawnRequestEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::SpawnRequestEvent>::m_registerThis + 1;
      DAT_08770a0c = DAT_08770a0c + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::SpawnRequestEvent>::m_registerThis == 1 &&
          DAT_08770a0c == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::SpawnRequestEvent>::m_registerThis =
             &PTR_createEvent_086c7830;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::StatsKillsEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::StatsKillsEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::StatsKillsEvent>::m_registerThis + 1;
      DAT_08770b4c = DAT_08770b4c + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::StatsKillsEvent>::m_registerThis == 1 &&
          DAT_08770b4c == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::StatsKillsEvent>::m_registerThis =
             &PTR_createEvent_086c7820;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::StatsShotsEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::StatsShotsEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::StatsShotsEvent>::m_registerThis + 1;
      DAT_08770bac = DAT_08770bac + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::StatsShotsEvent>::m_registerThis == 1 &&
          DAT_08770bac == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::StatsShotsEvent>::m_registerThis =
             &PTR_createEvent_086c7810;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::StatsHitsEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::StatsHitsEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::StatsHitsEvent>::m_registerThis + 1;
      DAT_08770b94 = DAT_08770b94 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::StatsHitsEvent>::m_registerThis == 1 &&
          DAT_08770b94 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::StatsHitsEvent>::m_registerThis =
             &PTR_createEvent_086c7800;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::SuicideEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::SuicideEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::SuicideEvent>::m_registerThis + 1;
      DAT_08770b24 = DAT_08770b24 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::SuicideEvent>::m_registerThis == 1 &&
          DAT_08770b24 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::SuicideEvent>::m_registerThis =
             &PTR_createEvent_086c77f0;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::DataBaseCompleteEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::DataBaseCompleteEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::DataBaseCompleteEvent>::m_registerThis + 1;
      DAT_08770b04 = DAT_08770b04 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::DataBaseCompleteEvent>::m_registerThis == 1 &&
          DAT_08770b04 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::DataBaseCompleteEvent>::m_registerThis =
             &PTR_createEvent_086c77e0;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::DatabaseCompleteAckEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::DatabaseCompleteAckEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::DatabaseCompleteAckEvent>::m_registerThis + 1;
      DAT_08770c14 = DAT_08770c14 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::DatabaseCompleteAckEvent>::m_registerThis == 1 &&
          DAT_08770c14 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::DatabaseCompleteAckEvent>::m_registerThis =
             &PTR_createEvent_086c77d0;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::SetLevelEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::SetLevelEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::SetLevelEvent>::m_registerThis + 1;
      DAT_08770bb4 = DAT_08770bb4 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::SetLevelEvent>::m_registerThis == 1 &&
          DAT_08770bb4 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::SetLevelEvent>::m_registerThis =
             &PTR_createEvent_086c77c0;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::SetTeamEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::SetTeamEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::SetTeamEvent>::m_registerThis + 1;
      DAT_08770b7c = DAT_08770b7c + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::SetTeamEvent>::m_registerThis == 1 &&
          DAT_08770b7c == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::SetTeamEvent>::m_registerThis =
             &PTR_createEvent_086c77b0;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::SessionIdEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::SessionIdEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::SessionIdEvent>::m_registerThis + 1;
      DAT_087709ec = DAT_087709ec + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::SessionIdEvent>::m_registerThis == 1 &&
          DAT_087709ec == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::SessionIdEvent>::m_registerThis =
             &PTR_createEvent_086c77a0;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::TriggerObjectSpawnerEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::TriggerObjectSpawnerEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::TriggerObjectSpawnerEvent>::m_registerThis + 1;
      DAT_087709cc = DAT_087709cc + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::TriggerObjectSpawnerEvent>::m_registerThis == 1 &&
          DAT_087709cc == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::TriggerObjectSpawnerEvent>::m_registerThis =
             &PTR_createEvent_086c7790;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::HitFromPosEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::HitFromPosEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::HitFromPosEvent>::m_registerThis + 1;
      DAT_08770b54 = DAT_08770b54 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::HitFromPosEvent>::m_registerThis == 1 &&
          DAT_08770b54 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::HitFromPosEvent>::m_registerThis =
             &PTR_createEvent_086c7780;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::RemoteCommandEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::RemoteCommandEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::RemoteCommandEvent>::m_registerThis + 1;
      DAT_08770abc = DAT_08770abc + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::RemoteCommandEvent>::m_registerThis == 1 &&
          DAT_08770abc == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::RemoteCommandEvent>::m_registerThis =
             &PTR_createEvent_086c7770;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::RadioMessageEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::RadioMessageEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::RadioMessageEvent>::m_registerThis + 1;
      DAT_08770b14 = DAT_08770b14 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::RadioMessageEvent>::m_registerThis == 1 &&
          DAT_08770b14 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::RadioMessageEvent>::m_registerThis =
             &PTR_createEvent_086c7760;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::VoteEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::VoteEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::VoteEvent>::m_registerThis + 1;
      DAT_08770bfc = DAT_08770bfc + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::VoteEvent>::m_registerThis == 1 &&
          DAT_08770bfc == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::VoteEvent>::m_registerThis =
             &PTR_createEvent_086c7750;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::MapEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::MapEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::MapEvent>::m_registerThis + 1;
      DAT_08770ba4 = DAT_08770ba4 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::MapEvent>::m_registerThis == 1 &&
          DAT_08770ba4 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::MapEvent>::m_registerThis =
             &PTR_createEvent_086c7740;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::ChangeKitEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::ChangeKitEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::ChangeKitEvent>::m_registerThis + 1;
      DAT_08770aec = DAT_08770aec + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::ChangeKitEvent>::m_registerThis == 1 &&
          DAT_08770aec == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::ChangeKitEvent>::m_registerThis =
             &PTR_createEvent_086c7730;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::ChallengeEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::ChallengeEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::ChallengeEvent>::m_registerThis + 1;
      DAT_08770b74 = DAT_08770b74 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::ChallengeEvent>::m_registerThis == 1 &&
          DAT_08770b74 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::ChallengeEvent>::m_registerThis =
             &PTR_createEvent_086c7720;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::ChallengeResponseEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::ChallengeResponseEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::ChallengeResponseEvent>::m_registerThis + 1;
      DAT_08770b2c = DAT_08770b2c + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::ChallengeResponseEvent>::m_registerThis == 1 &&
          DAT_08770b2c == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::ChallengeResponseEvent>::m_registerThis =
             &PTR_createEvent_086c7710;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::WelcomeMsgEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::WelcomeMsgEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::WelcomeMsgEvent>::m_registerThis + 1;
      DAT_08770bbc = DAT_08770bbc + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::WelcomeMsgEvent>::m_registerThis == 1 &&
          DAT_08770bbc == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::WelcomeMsgEvent>::m_registerThis =
             &PTR_createEvent_086c7700;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::GameRulesEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::GameRulesEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::GameRulesEvent>::m_registerThis + 1;
      DAT_087709f4 = DAT_087709f4 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::GameRulesEvent>::m_registerThis == 1 &&
          DAT_087709f4 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::GameRulesEvent>::m_registerThis =
             &PTR_createEvent_086c76f0;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::SetPlayerNameEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::SetPlayerNameEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::SetPlayerNameEvent>::m_registerThis + 1;
      DAT_08770be4 = DAT_08770be4 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::SetPlayerNameEvent>::m_registerThis == 1 &&
          DAT_08770be4 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::SetPlayerNameEvent>::m_registerThis =
             &PTR_createEvent_086c76e0;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::ResetMapEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::ResetMapEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::ResetMapEvent>::m_registerThis + 1;
      DAT_08770bdc = DAT_08770bdc + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::ResetMapEvent>::m_registerThis == 1 &&
          DAT_08770bdc == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::ResetMapEvent>::m_registerThis =
             &PTR_createEvent_086c76d0;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::TimerSyncEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::TimerSyncEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::TimerSyncEvent>::m_registerThis + 1;
      DAT_08770ac4 = DAT_08770ac4 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::TimerSyncEvent>::m_registerThis == 1 &&
          DAT_08770ac4 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::TimerSyncEvent>::m_registerThis =
             &PTR_createEvent_086c76c0;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::ReqScoutCameraEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::ReqScoutCameraEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::ReqScoutCameraEvent>::m_registerThis + 1;
      DAT_08770a9c = DAT_08770a9c + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::ReqScoutCameraEvent>::m_registerThis == 1 &&
          DAT_08770a9c == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::ReqScoutCameraEvent>::m_registerThis =
             &PTR_createEvent_086c76b0;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::SpecialGameEvent>::m_registerThis
      ;
      dice::bf::GameEventMakerMaker<dice::bf::SpecialGameEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::SpecialGameEvent>::m_registerThis + 1;
      DAT_08770a04 = DAT_08770a04 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::SpecialGameEvent>::m_registerThis == 1 &&
          DAT_08770a04 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::SpecialGameEvent>::m_registerThis =
             &PTR_createEvent_086c76a0;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::CheckSumEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::CheckSumEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::CheckSumEvent>::m_registerThis + 1;
      DAT_08770c2c = DAT_08770c2c + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::CheckSumEvent>::m_registerThis == 1 &&
          DAT_08770c2c == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::CheckSumEvent>::m_registerThis =
             &PTR_createEvent_086c7690;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::ServerInfoEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::ServerInfoEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::ServerInfoEvent>::m_registerThis + 1;
      DAT_087709c4 = DAT_087709c4 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::ServerInfoEvent>::m_registerThis == 1 &&
          DAT_087709c4 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::ServerInfoEvent>::m_registerThis =
             &PTR_createEvent_086c7680;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::ServerInfoEvent2>::m_registerThis
      ;
      dice::bf::GameEventMakerMaker<dice::bf::ServerInfoEvent2>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::ServerInfoEvent2>::m_registerThis + 1;
      DAT_08770b3c = DAT_08770b3c + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::ServerInfoEvent2>::m_registerThis == 1 &&
          DAT_08770b3c == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::ServerInfoEvent2>::m_registerThis =
             &PTR_createEvent_086c7670;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe <
              dice::bf::GameEventMakerMaker<dice::bf::ChatFragmentEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::ChatFragmentEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::ChatFragmentEvent>::m_registerThis + 1;
      DAT_08770bc4 = DAT_08770bc4 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::ChatFragmentEvent>::m_registerThis == 1 &&
          DAT_08770bc4 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::ChatFragmentEvent>::m_registerThis =
             &PTR_createEvent_086c7660;
      }
    }
    if (param_1 == 1) {
      bVar1 = 0xfffffffe < dice::bf::GameEventMakerMaker<dice::bf::PBFragmentEvent>::m_registerThis;
      dice::bf::GameEventMakerMaker<dice::bf::PBFragmentEvent>::m_registerThis =
           dice::bf::GameEventMakerMaker<dice::bf::PBFragmentEvent>::m_registerThis + 1;
      DAT_08770a84 = DAT_08770a84 + (uint)bVar1;
      if (dice::bf::GameEventMakerMaker<dice::bf::PBFragmentEvent>::m_registerThis == 1 &&
          DAT_08770a84 == 0) {
        dice::bf::GameEventMakerMaker<dice::bf::PBFragmentEvent>::m_registerThis =
             &PTR_createEvent_086c7650;
      }
    }
    if (param_1 == 0) {
      if (DAT_08721e0c != 0) {
        std::
        _Rb_tree<dice::bf::GameEventType,std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>,std::_Select1st<std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>>,std::less<dice::bf::GameEventType>,std::allocator<std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>>>
        ::_M_erase(*(_Rb_tree_node **)(dice::bf::GameEvent::mEventMakerMap + 4));
        *(_Rb_tree_node **)(dice::bf::GameEvent::mEventMakerMap + 8) =
             dice::bf::GameEvent::mEventMakerMap;
        *(undefined4 *)(dice::bf::GameEvent::mEventMakerMap + 4) = 0;
        *(_Rb_tree_node **)(dice::bf::GameEvent::mEventMakerMap + 0xc) =
             dice::bf::GameEvent::mEventMakerMap;
        DAT_08721e0c = 0;
      }
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>>,std::__default_alloc_template<true,0>>
      ::deallocate(dice::bf::GameEvent::mEventMakerMap,1);
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

