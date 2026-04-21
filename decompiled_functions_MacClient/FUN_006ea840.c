/*
 * Program: Battlefield 1942
 * Function: FUN_006ea840
 * Entry: 006ea840
 * Naming: address-based
 */


void FUN_006ea840(void)

{
  dice::bf::ai::BAPConIteration::s_pool = 0xc;
  DAT_00a97a1c = 0;
  DAT_00a97a14 = 5;
  DAT_00a97a18 = 0xffffffff;
  DAT_00a97a20 = 0;
  DAT_00a97a24 = 0;
  DAT_00a97a28 = 0;
  ___register_global_object
            (&dice::bf::ai::BAPConIteration::s_pool,dice::bf::ai::MemoryPool::~MemoryPool,
             &DAT_00a97a2c);
  return;
}


