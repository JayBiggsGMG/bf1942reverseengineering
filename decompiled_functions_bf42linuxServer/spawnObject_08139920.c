// Original: spawnObject
// Cleaned: spawnObject
// Address: 0x08139920


/* dice::bf::GameServer::spawnObject(std::string const&, dice::ref2::Pos3, dice::ref2::Vec3) */

bool dice::bf::GameServer::spawnObject
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                    (ref2::world::objectTemplateManager,param_2);
  iVar2 = (**(code **)(*param_1 + 0x50))
                    (param_1,uVar1,param_3,param_4,param_5,param_6,param_7,param_8);
  return iVar2 != 0;
}

