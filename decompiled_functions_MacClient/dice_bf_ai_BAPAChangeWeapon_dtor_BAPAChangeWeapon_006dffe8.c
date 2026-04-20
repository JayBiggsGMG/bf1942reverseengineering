/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAChangeWeapon::~BAPAChangeWeapon
 * Entry: 006dffe8
 * Naming: semantic
 */


/* dice::bf::ai::BAPAChangeWeapon::~BAPAChangeWeapon() */

void __thiscall dice::bf::ai::BAPAChangeWeapon::~BAPAChangeWeapon(BAPAChangeWeapon *this)

{
  *(undefined ***)this = &PTR_execute_00944438;
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPAChangeWeapon *)0x0) {
    if (s_pool == 0x20) {
      if (DAT_00a97044 == (BAPAChangeWeapon *)0x0) {
        DAT_00a97044 = this + -4;
        DAT_00a97048 = DAT_00a97044;
      }
      else {
        *(BAPAChangeWeapon **)DAT_00a97048 = this + -4;
        DAT_00a97048 = *(BAPAChangeWeapon **)DAT_00a97048;
      }
      *(int *)DAT_00a97048 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


