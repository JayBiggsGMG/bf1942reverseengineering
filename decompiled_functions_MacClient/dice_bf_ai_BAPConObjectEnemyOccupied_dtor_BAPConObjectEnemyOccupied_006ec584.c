/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectEnemyOccupied::~BAPConObjectEnemyOccupied
 * Entry: 006ec584
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectEnemyOccupied::~BAPConObjectEnemyOccupied() */

void __thiscall
dice::bf::ai::BAPConObjectEnemyOccupied::~BAPConObjectEnemyOccupied(BAPConObjectEnemyOccupied *this)

{
  *(undefined ***)this = &PTR_evaluate_00944bb0;
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConObjectEnemyOccupied *)0x0) {
    if (s_pool == 0xc) {
      if (DAT_00a97b94 == (BAPConObjectEnemyOccupied *)0x0) {
        DAT_00a97b94 = this + -4;
        DAT_00a97b98 = DAT_00a97b94;
      }
      else {
        *(BAPConObjectEnemyOccupied **)DAT_00a97b98 = this + -4;
        DAT_00a97b98 = *(BAPConObjectEnemyOccupied **)DAT_00a97b98;
      }
      *(int *)DAT_00a97b98 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


