/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::spawnObject
 * Entry: 003e6104
 * Naming: semantic
 */


/* dice::bf::GameServer::spawnObject(std::string const&, dice::ref2::Pos3, dice::ref2::Pos3::Vec3)
    */

ulonglong dice::bf::GameServer::spawnObject
                    (int *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined8 uVar1;
  ulonglong uVar2;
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
  uVar1 = (**(code **)(*ref2::world::objectTemplateManager + 0x1c))();
  uVar2 = (**(code **)(*param_1 + 0x50))
                    (param_1,uVar1,uStack00000020,uStack00000024,uStack00000028,uStack0000002c,
                     uStack00000030,uStack00000034);
  return ((-uVar2 | uVar2) << 0x20) >> 0x3f;
}


