/*
 * Program: Battlefield 1942
 * Function: FUN_006ea308
 * Entry: 006ea308
 * Naming: address-based
 */


void FUN_006ea308(void)

{
  dice::bf::ai::BAPConAnd::s_pool = 0x14;
  DAT_00a978ec = 0;
  DAT_00a978e4 = 10;
  DAT_00a978e8 = 0xffffffff;
  DAT_00a978f0 = 0;
  DAT_00a978f4 = 0;
  DAT_00a978f8 = 0;
  ___register_global_object
            (&dice::bf::ai::BAPConAnd::s_pool,dice::bf::ai::MemoryPool::~MemoryPool,&DAT_00a978fc);
  return;
}


