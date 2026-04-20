/*
 * Program: Battlefield 1942
 * Function: FUN_006f0a78
 * Entry: 006f0a78
 * Naming: address-based
 */


void FUN_006f0a78(void)

{
  dice::bf::ai::BAPConTrue::s_pool = 8;
  DAT_00a98114 = 0;
  DAT_00a9810c = 0x14;
  DAT_00a98110 = 0xffffffff;
  DAT_00a98118 = 0;
  DAT_00a9811c = 0;
  DAT_00a98120 = 0;
  ___register_global_object
            (&dice::bf::ai::BAPConTrue::s_pool,dice::bf::ai::MemoryPool::~MemoryPool,&DAT_00a98124);
  return;
}


