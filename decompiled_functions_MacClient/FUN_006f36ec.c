/*
 * Program: Battlefield 1942
 * Function: FUN_006f36ec
 * Entry: 006f36ec
 * Naming: address-based
 */


void FUN_006f36ec(void)

{
  dice::bf::ai::BAPIWRoam::s_pool = 0x1c;
  DAT_00a98464 = 0;
  DAT_00a9845c = 10;
  DAT_00a98460 = 0xffffffff;
  DAT_00a98468 = 0;
  DAT_00a9846c = 0;
  DAT_00a98470 = 0;
  ___register_global_object
            (&dice::bf::ai::BAPIWRoam::s_pool,dice::bf::ai::MemoryPool::~MemoryPool,&DAT_00a98474);
  return;
}


