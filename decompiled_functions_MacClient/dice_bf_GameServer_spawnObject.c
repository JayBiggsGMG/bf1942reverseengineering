/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::spawnObject
 * Entry: 003e5a74
 * Naming: semantic
 */


/* dice::bf::GameServer::spawnObject(dice::ref2::world::IObjectTemplate const*, dice::ref2::Pos3,
   dice::ref2::Vec3) */

void dice::bf::GameServer::spawnObject
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  uStack00000028 = param_5;
  uStack0000002c = param_6;
  uStack00000030 = param_7;
  uStack00000034 = param_8;
  createObjectOnAllClients();
  return;
}


