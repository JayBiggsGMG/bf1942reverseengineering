/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAUpdateVehicle::~BAPAUpdateVehicle
 * Entry: 006e85dc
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
  if (this != (BAPAUpdateVehicle *)0x0) {
    if (s_pool == 0x14) {
      if (DAT_00a9778c == (BAPAUpdateVehicle *)0x0) {
        DAT_00a9778c = this + -4;
        DAT_00a97790 = DAT_00a9778c;
      }
      else {
        *(BAPAUpdateVehicle **)DAT_00a97790 = this + -4;
        DAT_00a97790 = *(BAPAUpdateVehicle **)DAT_00a97790;
      }
      *(int *)DAT_00a97790 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


