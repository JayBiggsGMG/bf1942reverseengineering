/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAUpdateVehicle::~BAPAUpdateVehicle
 * Entry: 006e856c
 * Naming: semantic
 */


/* dice::bf::ai::BAPAUpdateVehicle::~BAPAUpdateVehicle() */

void __thiscall dice::bf::ai::BAPAUpdateVehicle::~BAPAUpdateVehicle(BAPAUpdateVehicle *this)

{
  *(undefined ***)this = &PTR_execute_00944a58;
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  return;
}


