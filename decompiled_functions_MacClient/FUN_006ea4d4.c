/*
 * Program: Battlefield 1942
 * Function: FUN_006ea4d4
 * Entry: 006ea4d4
 * Naming: address-based
 */


void FUN_006ea4d4(void)

{
  dice::bf::ai::BAPConGeneric1arg::s_pool = 0x10;
  DAT_00a97984 = 0;
  DAT_00a9797c = 5;
  DAT_00a97980 = 0xffffffff;
  DAT_00a97988 = 0;
  DAT_00a9798c = 0;
  DAT_00a97990 = 0;
  ___register_global_object
            (&dice::bf::ai::BAPConGeneric1arg::s_pool,dice::bf::ai::MemoryPool::~MemoryPool,
             &DAT_00a97994);
  return;
}


