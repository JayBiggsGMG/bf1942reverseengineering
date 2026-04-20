/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkableStats::getBitsReadLastFrame
 * Entry: 0028062c
 * Naming: semantic
 */


/* dice::ref2::io::NetworkableStats::getBitsReadLastFrame(float*, int) */

undefined8 dice::ref2::io::NetworkableStats::getBitsReadLastFrame(float *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = world::SimpleObjectNetworkable::m_bitsReadThisFrame ^ 0x80000000;
  world::SimpleObjectNetworkable::m_bitsReadThisFrame = 0;
  *param_1 = (float)((double)CONCAT44(0x43300000,uVar1) - 4503601774854144.0);
  uVar1 = world::RotationalBundleNetworkable::m_bitsReadThisFrame ^ 0x80000000;
  world::RotationalBundleNetworkable::m_bitsReadThisFrame = 0;
  param_1[1] = (float)((double)CONCAT44(0x43300000,uVar1) - 4503601774854144.0);
  uVar1 = world::FreeCameraNetworkable::m_bitsReadThisFrame ^ 0x80000000;
  world::FreeCameraNetworkable::m_bitsReadThisFrame = 0;
  param_1[2] = (float)((double)CONCAT44(0x43300000,uVar1) - 4503601774854144.0);
  uVar1 = world::BFSoldierNetworkable::m_bitsReadThisFrame ^ 0x80000000;
  world::BFSoldierNetworkable::m_bitsReadThisFrame = 0;
  param_1[3] = (float)((double)CONCAT44(0x43300000,uVar1) - 4503601774854144.0);
  uVar1 = world::ItemNetworkable::m_bitsReadThisFrame ^ 0x80000000;
  world::ItemNetworkable::m_bitsReadThisFrame = 0;
  param_1[4] = (float)((double)CONCAT44(0x43300000,uVar1) - 4503601774854144.0);
  uVar1 = world::SpringNetworkable::m_bitsReadThisFrame ^ 0x80000000;
  world::SpringNetworkable::m_bitsReadThisFrame = 0;
  param_1[5] = (float)((double)CONCAT44(0x43300000,uVar1) - 4503601774854144.0);
  uVar1 = world::PlayerControlObjectNetworkable::m_bitsReadThisFrame ^ 0x80000000;
  world::PlayerControlObjectNetworkable::m_bitsReadThisFrame = 0;
  param_1[6] = (float)((double)CONCAT44(0x43300000,uVar1) - 4503601774854144.0);
  uVar1 = world::KitNetworkable::m_bitsReadThisFrame ^ 0x80000000;
  world::KitNetworkable::m_bitsReadThisFrame = 0;
  param_1[7] = (float)((double)CONCAT44(0x43300000,uVar1) - 4503601774854144.0);
  uVar1 = world::ProjectileNetworkable::m_bitsReadThisFrame ^ 0x80000000;
  world::ProjectileNetworkable::m_bitsReadThisFrame = 0;
  param_1[8] = (float)((double)CONCAT44(0x43300000,uVar1) - 4503601774854144.0);
  uVar1 = world::FireArmsNetworkable::m_bitsReadThisFrame ^ 0x80000000;
  world::FireArmsNetworkable::m_bitsReadThisFrame = 0;
  param_1[9] = (float)((double)CONCAT44(0x43300000,uVar1) - 4503601774854144.0);
  uVar1 = world::ControlPointNetworkable::m_bitsReadThisFrame ^ 0x80000000;
  world::ControlPointNetworkable::m_bitsReadThisFrame = 0;
  param_1[10] = (float)((double)CONCAT44(0x43300000,uVar1) - 4503601774854144.0);
  uVar1 = world::EngineNetworkable::m_bitsReadThisFrame ^ 0x80000000;
  world::EngineNetworkable::m_bitsReadThisFrame = 0;
  param_1[0xb] = (float)((double)CONCAT44(0x43300000,uVar1) - 4503601774854144.0);
  uVar1 = bf::BFPlayer::m_bitsReadThisFrame ^ 0x80000000;
  bf::BFPlayer::m_bitsReadThisFrame = 0;
  param_1[0xc] = (float)((double)CONCAT44(0x43300000,uVar1) - 4503601774854144.0);
  uVar1 = world::ScoreManager::m_bitsReadThisFrame ^ 0x80000000;
  world::ScoreManager::m_bitsReadThisFrame = 0;
  param_1[0xd] = (float)((double)CONCAT44(0x43300000,uVar1) - 4503601774854144.0);
  uVar1 = bf::BFSpawnPointManager::m_bitsReadThisFrame ^ 0x80000000;
  bf::BFSpawnPointManager::m_bitsReadThisFrame = 0;
  param_1[0xe] = (float)((double)CONCAT44(0x43300000,uVar1) - 4503601774854144.0);
  return 1;
}


