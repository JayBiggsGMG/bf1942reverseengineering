// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08536240


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  double dVar5;
  float local_4c [4];
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      local_4c[0] = 1.7453293;
      dVar5 = cos(0.43633230961859226);
      local_4c[1] = (float)dVar5;
      local_4c[2] = 1.0471976;
      dVar5 = cos(0.26179938577115536);
      local_4c[3] = (float)dVar5;
      local_3c = 0x3f060a92;
      dVar5 = cos(0.13089969288557768);
      local_38 = (float)dVar5;
      local_34 = 0x3fa78d36;
      dVar5 = cos(0.3272492322139442);
      local_30 = (float)dVar5;
      local_2c = 0x3f490fdb;
      dVar5 = cos(0.19634953932836652);
      local_28 = (float)dVar5;
      local_24 = 0x3e860a92;
      dVar5 = cos(0.06544984644278884);
      local_20 = (float)dVar5;
      pfVar3 = local_4c;
      pfVar4 = (float *)&(anonymous_namespace)::tweak_frustumUpdateAngle;
      for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar4 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        pfVar4 = pfVar4 + 1;
      }
    }
    if (param_1 == 1) {
      (anonymous_namespace)::g_randomGenerator = 0x759dc150;
      (anonymous_namespace)::north._0_4_ = 0;
      (anonymous_namespace)::north._4_4_ = 0x3f800000;
      (anonymous_namespace)::east._0_4_ = 0x3f800000;
      (anonymous_namespace)::east._4_4_ = 0;
      (anonymous_namespace)::northEast._0_4_ = 0x3f3504f3;
      (anonymous_namespace)::northEast._4_4_ = 0x3f3504f3;
      (anonymous_namespace)::southEast._0_4_ = 0x3f3504f3;
      (anonymous_namespace)::southEast._4_4_ = 0xbf3504f3;
      dice::bf::ai::BotMain::PotentialObstacle::s_pool._0_4_ = 0x24;
      dice::bf::ai::BotMain::PotentialObstacle::s_pool._4_4_ = 0x40;
      dice::bf::ai::BotMain::PotentialObstacle::s_pool._8_4_ = 0xffffffff;
      dice::bf::ai::BotMain::PotentialObstacle::s_pool._12_4_ = 0;
      dice::bf::ai::BotMain::PotentialObstacle::s_pool._16_4_ = 0;
      dice::bf::ai::BotMain::PotentialObstacle::s_pool._20_4_ = 0;
      dice::bf::ai::BotMain::PotentialObstacle::s_pool._24_4_ = 0;
    }
    puVar1 = (undefined4 *)dice::bf::ai::BotMain::PotentialObstacle::s_pool._16_4_;
    if (param_1 == 0) {
      while (puVar1 != (undefined4 *)0x0) {
        dice::bf::ai::BotMain::PotentialObstacle::s_pool._16_4_ = *puVar1;
        operator_delete(puVar1);
        puVar1 = (undefined4 *)dice::bf::ai::BotMain::PotentialObstacle::s_pool._16_4_;
      }
      dice::bf::ai::BotMain::PotentialObstacle::s_pool._20_4_ = 0;
      dice::bf::ai::BotMain::PotentialObstacle::s_pool._24_4_ = 0;
      dice::bf::ai::BotMain::PotentialObstacle::s_pool._12_4_ = 0;
      dice::bf::ai::BotMain::PotentialObstacle::s_pool._16_4_ = 0;
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

