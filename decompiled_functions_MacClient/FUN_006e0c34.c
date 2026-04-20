/*
 * Program: Battlefield 1942
 * Function: FUN_006e0c34
 * Entry: 006e0c34
 * Naming: address-based
 */


void FUN_006e0c34(void)

{
  dice::bf::ai::BAPAIdle::s_pool = 0x18;
  DAT_00a970a4 = 0;
  DAT_00a9709c = 10;
  DAT_00a970a0 = 0xffffffff;
  DAT_00a970a8 = 0;
  DAT_00a970ac = 0;
  DAT_00a970b0 = 0;
  ___register_global_object
            (&dice::bf::ai::BAPAIdle::s_pool,dice::bf::ai::MemoryPool::~MemoryPool,&DAT_00a970b4);
  return;
}


