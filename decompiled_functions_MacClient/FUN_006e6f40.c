/*
 * Program: Battlefield 1942
 * Function: FUN_006e6f40
 * Entry: 006e6f40
 * Naming: address-based
 */


void FUN_006e6f40(void)

{
  dice::bf::ai::BAPASoldierPose::s_pool = 0x40;
  DAT_00a9761c = 0;
  DAT_00a97614 = 10;
  DAT_00a97618 = 0xffffffff;
  DAT_00a97620 = 0;
  DAT_00a97624 = 0;
  DAT_00a97628 = 0;
  ___register_global_object
            (&dice::bf::ai::BAPASoldierPose::s_pool,dice::bf::ai::MemoryPool::~MemoryPool,
             &DAT_00a9762c);
  return;
}


