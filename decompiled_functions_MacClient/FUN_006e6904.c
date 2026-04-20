/*
 * Program: Battlefield 1942
 * Function: FUN_006e6904
 * Entry: 006e6904
 * Naming: address-based
 */


void FUN_006e6904(void)

{
  dice::bf::ai::BAPASense::s_pool = 0x1c;
  DAT_00a975f4 = 0;
  DAT_00a975ec = 5;
  DAT_00a975f0 = 0xffffffff;
  DAT_00a975f8 = 0;
  DAT_00a975fc = 0;
  DAT_00a97600 = 0;
  ___register_global_object
            (&dice::bf::ai::BAPASense::s_pool,dice::bf::ai::MemoryPool::~MemoryPool,&DAT_00a97604);
  return;
}


