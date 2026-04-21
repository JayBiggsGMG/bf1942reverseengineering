/*
 * Program: Battlefield 1942
 * Function: _PB_set_cl_punkbuster
 * Entry: 005ea5ec
 * Naming: semantic
 */


void _PB_set_cl_punkbuster(ulonglong param_1)

{
  dice::bf::Setup::setPunkBusterClientEnabled
            (dice::bf::setup,((-param_1 | param_1) << 0x20) >> 0x3f);
  return;
}


