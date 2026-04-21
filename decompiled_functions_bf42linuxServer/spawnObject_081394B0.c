// Original: spawnObject
// Cleaned: spawnObject
// Address: 0x081394B0


/* dice::bf::GameServer::spawnObject(dice::ref2::world::IObjectTemplate const*, dice::ref2::Pos3,
   dice::ref2::Vec3) */

void dice::bf::GameServer::spawnObject
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  createObjectOnAllClients(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0);
  return;
}

