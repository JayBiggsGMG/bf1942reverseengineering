/*
 * Program: Battlefield 1942
 * Function: FUN_006efc10
 * Entry: 006efc10
 * Naming: address-based
 */


void FUN_006efc10(void)

{
  dice::bf::ai::BAPConOr::s_pool = 0x14;
  DAT_00a9800c = 0;
  DAT_00a98004 = 10;
  DAT_00a98008 = 0xffffffff;
  DAT_00a98010 = 0;
  DAT_00a98014 = 0;
  DAT_00a98018 = 0;
  ___register_global_object
            (&dice::bf::ai::BAPConOr::s_pool,dice::bf::ai::MemoryPool::~MemoryPool,&DAT_00a9801c);
  return;
}


