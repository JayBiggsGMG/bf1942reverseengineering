/*
 * Program: Battlefield 1942
 * Function: FUN_006f2fcc
 * Entry: 006f2fcc
 * Naming: address-based
 */


void FUN_006f2fcc(void)

{
  dice::bf::ai::BAPIWFire::s_pool = 0x2c;
  DAT_00a983ac = 0;
  DAT_00a983a4 = 10;
  DAT_00a983a8 = 0xffffffff;
  DAT_00a983b0 = 0;
  DAT_00a983b4 = 0;
  DAT_00a983b8 = 0;
  ___register_global_object
            (&dice::bf::ai::BAPIWFire::s_pool,dice::bf::ai::MemoryPool::~MemoryPool,&DAT_00a983bc);
  return;
}


