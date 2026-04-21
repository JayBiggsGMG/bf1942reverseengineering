/*
 * Program: Battlefield 1942
 * Function: FUN_006e5fbc
 * Entry: 006e5fbc
 * Naming: address-based
 */


void FUN_006e5fbc(void)

{
  dice::bf::ai::BAPAResetControls::s_pool = 0x1c;
  DAT_00a97584 = 0;
  DAT_00a9757c = 10;
  DAT_00a97580 = 0xffffffff;
  DAT_00a97588 = 0;
  DAT_00a9758c = 0;
  DAT_00a97590 = 0;
  ___register_global_object
            (&dice::bf::ai::BAPAResetControls::s_pool,dice::bf::ai::MemoryPool::~MemoryPool,
             &DAT_00a97594);
  return;
}


