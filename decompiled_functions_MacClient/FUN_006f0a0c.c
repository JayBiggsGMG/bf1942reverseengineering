/*
 * Program: Battlefield 1942
 * Function: FUN_006f0a0c
 * Entry: 006f0a0c
 * Naming: address-based
 */


void FUN_006f0a0c(void)

{
  dice::bf::ai::BAPConTime::s_pool = 0x14;
  DAT_00a980ec = 0;
  DAT_00a980e4 = 10;
  DAT_00a980e8 = 0xffffffff;
  DAT_00a980f0 = 0;
  DAT_00a980f4 = 0;
  DAT_00a980f8 = 0;
  ___register_global_object
            (&dice::bf::ai::BAPConTime::s_pool,dice::bf::ai::MemoryPool::~MemoryPool,&DAT_00a980fc);
  return;
}


