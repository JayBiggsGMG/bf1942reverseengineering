/*
 * Program: Battlefield 1942
 * Function: FUN_006f2d9c
 * Entry: 006f2d9c
 * Naming: address-based
 */


void FUN_006f2d9c(void)

{
  dice::bf::ai::BAPIWChange::s_pool = 0x1c;
  DAT_00a98384 = 0;
  DAT_00a9837c = 10;
  DAT_00a98380 = 0xffffffff;
  DAT_00a98388 = 0;
  DAT_00a9838c = 0;
  DAT_00a98390 = 0;
  ___register_global_object
            (&dice::bf::ai::BAPIWChange::s_pool,dice::bf::ai::MemoryPool::~MemoryPool,&DAT_00a98394)
  ;
  return;
}


