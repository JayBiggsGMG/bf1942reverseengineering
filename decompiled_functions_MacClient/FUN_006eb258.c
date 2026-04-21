/*
 * Program: Battlefield 1942
 * Function: FUN_006eb258
 * Entry: 006eb258
 * Naming: address-based
 */


void FUN_006eb258(void)

{
  dice::bf::ai::BAPConNot::s_pool = 0x14;
  DAT_00a97a8c = 0;
  DAT_00a97a84 = 10;
  DAT_00a97a88 = 0xffffffff;
  DAT_00a97a90 = 0;
  DAT_00a97a94 = 0;
  DAT_00a97a98 = 0;
  ___register_global_object
            (&dice::bf::ai::BAPConNot::s_pool,dice::bf::ai::MemoryPool::~MemoryPool,&DAT_00a97a9c);
  return;
}


