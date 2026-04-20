/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEvent::initEvents
 * Entry: 0041181c
 * Naming: semantic
 */


/* dice::bf::GameEvent::initEvents() */

void dice::bf::GameEvent::initEvents(void)

{
  registerEventMaker(2,&GameEventMakerMaker<dice::bf::AckEvent>::m_registerThis);
  registerEventMaker(3,&GameEventMakerMaker<dice::bf::DebugEvent>::m_registerThis);
  registerEventMaker(4,&GameEventMakerMaker<dice::bf::SimulationEvent>::m_registerThis);
  registerEventMaker(6,&GameEventMakerMaker<dice::bf::DestroyObjectEvent>::m_registerThis);
  registerEventMaker(7,&GameEventMakerMaker<dice::bf::CreateObjectEvent>::m_registerThis);
  registerEventMaker(5,&GameEventMakerMaker<dice::bf::CreateMultipleObjectsEvent>::m_registerThis);
  registerEventMaker(8,&GameEventMakerMaker<dice::bf::CreatePlayerEvent>::m_registerThis);
  registerEventMaker(9,&GameEventMakerMaker<dice::bf::SetDefaultVehicleEvent>::m_registerThis);
  registerEventMaker(0xb,&GameEventMakerMaker<dice::bf::ExitVehicleEvent>::m_registerThis);
  registerEventMaker(10,&GameEventMakerMaker<dice::bf::SetVehicleEvent>::m_registerThis);
  registerEventMaker(0xe,&GameEventMakerMaker<dice::bf::SetTempCameraEvent>::m_registerThis);
  registerEventMaker(0xc,&GameEventMakerMaker<dice::bf::DestroyPlayerEvent>::m_registerThis);
  registerEventMaker(0x10,&GameEventMakerMaker<dice::bf::UpdateRateEvent>::m_registerThis);
  registerEventMaker(0xf,&GameEventMakerMaker<dice::bf::ConnectionTypeEvent>::m_registerThis);
  registerEventMaker(0x11,&GameEventMakerMaker<dice::bf::CreatePlayerAckEvent>::m_registerThis);
  registerEventMaker(0x1e,&GameEventMakerMaker<dice::bf::FlagHolderEvent>::m_registerThis);
  registerEventMaker(0x23,&GameEventMakerMaker<dice::bf::HandlePickupEvent>::m_registerThis);
  registerEventMaker(0x24,&GameEventMakerMaker<dice::bf::GameStatusEvent>::m_registerThis);
  registerEventMaker(0x25,&GameEventMakerMaker<dice::bf::ControlPointCapturedEvent>::m_registerThis)
  ;
  registerEventMaker(0x2a,&GameEventMakerMaker<dice::bf::ScoreMsgEvent>::m_registerThis);
  registerEventMaker(0x2f,&GameEventMakerMaker<dice::bf::SpawnRequestEvent>::m_registerThis);
  registerEventMaker(0x30,&GameEventMakerMaker<dice::bf::StatsKillsEvent>::m_registerThis);
  registerEventMaker(0x31,&GameEventMakerMaker<dice::bf::StatsShotsEvent>::m_registerThis);
  registerEventMaker(0x32,&GameEventMakerMaker<dice::bf::StatsHitsEvent>::m_registerThis);
  registerEventMaker(0x33,&GameEventMakerMaker<dice::bf::SuicideEvent>::m_registerThis);
  registerEventMaker(0x34,&GameEventMakerMaker<dice::bf::DataBaseCompleteEvent>::m_registerThis);
  registerEventMaker(0x35,&GameEventMakerMaker<dice::bf::DatabaseCompleteAckEvent>::m_registerThis);
  registerEventMaker(0x36,&GameEventMakerMaker<dice::bf::SetLevelEvent>::m_registerThis);
  registerEventMaker(0x39,&GameEventMakerMaker<dice::bf::SetTeamEvent>::m_registerThis);
  registerEventMaker(0x37,&GameEventMakerMaker<dice::bf::SessionIdEvent>::m_registerThis);
  registerEventMaker(0x3b,&GameEventMakerMaker<dice::bf::TriggerObjectSpawnerEvent>::m_registerThis)
  ;
  registerEventMaker(0x3c,&GameEventMakerMaker<dice::bf::HitFromPosEvent>::m_registerThis);
  registerEventMaker(0x3d,&GameEventMakerMaker<dice::bf::RemoteCommandEvent>::m_registerThis);
  registerEventMaker(0x3a,&GameEventMakerMaker<dice::bf::RadioMessageEvent>::m_registerThis);
  registerEventMaker(0x12,&GameEventMakerMaker<dice::bf::VoteEvent>::m_registerThis);
  registerEventMaker(0x13,&GameEventMakerMaker<dice::bf::MapEvent>::m_registerThis);
  registerEventMaker(0x3e,&GameEventMakerMaker<dice::bf::ChangeKitEvent>::m_registerThis);
  registerEventMaker(0x14,&GameEventMakerMaker<dice::bf::ChallengeEvent>::m_registerThis);
  registerEventMaker(0x15,&GameEventMakerMaker<dice::bf::ChallengeResponseEvent>::m_registerThis);
  registerEventMaker(0x17,&GameEventMakerMaker<dice::bf::WelcomeMsgEvent>::m_registerThis);
  registerEventMaker(0x16,&GameEventMakerMaker<dice::bf::GameRulesEvent>::m_registerThis);
  registerEventMaker(0xd,&GameEventMakerMaker<dice::bf::SetPlayerNameEvent>::m_registerThis);
  registerEventMaker(0x18,&GameEventMakerMaker<dice::bf::ResetMapEvent>::m_registerThis);
  registerEventMaker(0x29,&GameEventMakerMaker<dice::bf::TimerSyncEvent>::m_registerThis);
  registerEventMaker(0x26,&GameEventMakerMaker<dice::bf::ReqScoutCameraEvent>::m_registerThis);
  registerEventMaker(0x27,&GameEventMakerMaker<dice::bf::SpecialGameEvent>::m_registerThis);
  registerEventMaker(0x19,&GameEventMakerMaker<dice::bf::CheckSumEvent>::m_registerThis);
  registerEventMaker(0x1a,&GameEventMakerMaker<dice::bf::ServerInfoEvent>::m_registerThis);
  registerEventMaker(0x1b,&GameEventMakerMaker<dice::bf::ServerInfoEvent2>::m_registerThis);
  registerEventMaker(0x28,&GameEventMakerMaker<dice::bf::ChatFragmentEvent>::m_registerThis);
  registerEventMaker(0x2b,&GameEventMakerMaker<dice::bf::PBFragmentEvent>::m_registerThis);
  initMemory();
  return;
}


