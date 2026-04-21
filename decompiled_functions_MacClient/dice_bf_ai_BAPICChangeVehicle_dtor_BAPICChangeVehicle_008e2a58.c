/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPICChangeVehicle::~BAPICChangeVehicle
 * Entry: 008e2a58
 * Naming: semantic
 */


/* dice::bf::ai::BAPICChangeVehicle::~BAPICChangeVehicle() */

void __thiscall dice::bf::ai::BAPICChangeVehicle::~BAPICChangeVehicle(BAPICChangeVehicle *this)

{
  *(undefined **)this = &DAT_00972640;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPICChangeVehicle *)0x0) {
    if (s_pool == 0x18) {
      if (DAT_00a985b4 == (BAPICChangeVehicle *)0x0) {
        DAT_00a985b4 = this + -4;
        DAT_00a985b8 = DAT_00a985b4;
      }
      else {
        *(BAPICChangeVehicle **)DAT_00a985b8 = this + -4;
        DAT_00a985b8 = *(BAPICChangeVehicle **)DAT_00a985b8;
      }
      *(int *)DAT_00a985b8 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


