// Original: setBotSkill
// Cleaned: setBotSkill
// Address: 0x085F55F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::WeaponFireArm::setBotSkill(float, float, float) */

void dice::bf::ai::WeaponFireArm::setBotSkill(float param_1,float param_2,float param_3)

{
  (**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  ref2::world::FireArms::setAIDeviation(*(float *)((int)param_1 + 0x14));
  return;
}

