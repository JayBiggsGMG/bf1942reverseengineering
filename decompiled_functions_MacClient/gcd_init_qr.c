/*
 * Program: Battlefield 1942
 * Function: _gcd_init_qr
 * Entry: 002682ec
 * Naming: semantic
 */


void _gcd_init_qr(undefined4 *param_1,undefined8 param_2)

{
  if (param_1 == (undefined4 *)0x0) {
    param_1 = &_static_rec;
  }
  DAT_009bb44a = 0xffff;
  DAT_00919840 = *param_1;
  param_1[0x3f] = FUN_00268990;
  _memset(&DAT_009bb430,0,0x10);
  DAT_009bb431 = 2;
  DAT_009bb432 = 0x74d6;
  DAT_009bb434 = param_1[0x3c];
  FUN_00268b14(param_2);
  return;
}


