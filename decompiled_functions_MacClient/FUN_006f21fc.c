/*
 * Program: Battlefield 1942
 * Function: FUN_006f21fc
 * Entry: 006f21fc
 * Naming: address-based
 */


void FUN_006f21fc(void)

{
  dice::bf::ai::BAPFlowCWait::s_pool = 0x18;
  DAT_00a982cc = 0;
  DAT_00a982c4 = 10;
  DAT_00a982c8 = 0xffffffff;
  DAT_00a982d0 = 0;
  DAT_00a982d4 = 0;
  DAT_00a982d8 = 0;
  ___register_global_object
            (&dice::bf::ai::BAPFlowCWait::s_pool,dice::bf::ai::MemoryPool::~MemoryPool,&DAT_00a982dc
            );
  return;
}


