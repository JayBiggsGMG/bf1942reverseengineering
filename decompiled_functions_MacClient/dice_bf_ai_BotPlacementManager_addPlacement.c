/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotPlacementManager::addPlacement
 * Entry: 00713e14
 * Naming: semantic
 */


/* dice::bf::ai::BotPlacementManager::addPlacement(std::string const&, dice::ref2::Pos3 const&,
   dice::ref2::Pos3::Vec3 const&, dice::ref2, int, dice::ref2) */

undefined8 __thiscall
dice::bf::ai::BotPlacementManager::addPlacement
          (longlong param_1_00,string *param_1,undefined4 *param_2,undefined4 *param_3,
          string *param_5,longlong param_6,string *param_7)

{
  undefined1 auStack_70 [4];
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_50 = 0.0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  std::string::assign((string *)&local_68,param_1);
  local_5c = *param_2;
  local_58 = param_2[1];
  local_54 = param_2[2];
  local_50 = (float)*param_3;
  local_4c = (float)param_3[1];
  local_48 = (float)param_3[2];
  std::string::assign((string *)&local_44,param_5);
  std::string::assign((string *)&local_38,param_7);
  param_1_00 = param_1_00 + (param_6 + -1) * 0xc;
  local_6c = (int)param_1_00 + 4;
  std::__list_deleter<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>>::insert
            (auStack_70,param_1_00,&local_6c,&local_68);
  std::string::~string((string *)&local_38);
  std::string::~string((string *)&local_44);
  std::string::~string((string *)&local_68);
  return 1;
}


