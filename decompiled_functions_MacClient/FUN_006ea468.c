/*
 * Program: Battlefield 1942
 * Function: FUN_006ea468
 * Entry: 006ea468
 * Naming: address-based
 */


void FUN_006ea468(void)

{
  dice::bf::ai::BAPConFalse::s_pool = 8;
  DAT_00a9795c = 0;
  DAT_00a97954 = 0x14;
  DAT_00a97958 = 0xffffffff;
  DAT_00a97960 = 0;
  DAT_00a97964 = 0;
  DAT_00a97968 = 0;
  ___register_global_object
            (&dice::bf::ai::BAPConFalse::s_pool,dice::bf::ai::MemoryPool::~MemoryPool,&DAT_00a9796c)
  ;
  return;
}


