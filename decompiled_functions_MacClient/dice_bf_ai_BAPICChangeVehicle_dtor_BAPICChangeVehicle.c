/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPICChangeVehicle::~BAPICChangeVehicle
 * Entry: 008e29f8
 * Naming: semantic
 */


/* dice::bf::ai::BAPICChangeVehicle::~BAPICChangeVehicle() */

void __thiscall dice::bf::ai::BAPICChangeVehicle::~BAPICChangeVehicle(BAPICChangeVehicle *this)

{
  *(undefined **)this = &DAT_00972640;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  return;
}


