/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPICChangeVehicle::BAPICChangeVehicle
 * Entry: 006f4bc4
 * Naming: semantic
 */


/* dice::bf::ai::BAPICChangeVehicle::BAPICChangeVehicle(unsigned int) */

void __thiscall
dice::bf::ai::BAPICChangeVehicle::BAPICChangeVehicle(BAPICChangeVehicle *this,uint param_1)

{
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_00944fb8;
  *(uint *)(this + 0x14) = param_1;
  return;
}


