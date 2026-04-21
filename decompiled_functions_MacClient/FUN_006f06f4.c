/*
 * Program: Battlefield 1942
 * Function: FUN_006f06f4
 * Entry: 006f06f4
 * Naming: address-based
 */


void FUN_006f06f4(void)

{
  dice::bf::ai::BAPConSharedCondition::s_pool = 0x10;
  DAT_00a980c4 = 0;
  DAT_00a980bc = 10;
  DAT_00a980c0 = 0xffffffff;
  DAT_00a980c8 = 0;
  DAT_00a980cc = 0;
  DAT_00a980d0 = 0;
  ___register_global_object
            (&dice::bf::ai::BAPConSharedCondition::s_pool,dice::bf::ai::MemoryPool::~MemoryPool,
             &DAT_00a980d4);
  return;
}


