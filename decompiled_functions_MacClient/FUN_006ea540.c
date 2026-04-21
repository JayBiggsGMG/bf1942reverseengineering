/*
 * Program: Battlefield 1942
 * Function: FUN_006ea540
 * Entry: 006ea540
 * Naming: address-based
 */


void FUN_006ea540(void)

{
  dice::bf::ai::BAPConGeneric2arg::s_pool = 0x14;
  DAT_00a979ac = 0;
  DAT_00a979a4 = 5;
  DAT_00a979a8 = 0xffffffff;
  DAT_00a979b0 = 0;
  DAT_00a979b4 = 0;
  DAT_00a979b8 = 0;
  ___register_global_object
            (&dice::bf::ai::BAPConGeneric2arg::s_pool,dice::bf::ai::MemoryPool::~MemoryPool,
             &DAT_00a979bc);
  return;
}


