/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPICChangeVehicle::execute
 * Entry: 006f4c38
 * Naming: semantic
 */


/* dice::bf::ai::BAPICChangeVehicle::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BAPICChangeVehicle::execute
          (BAPICChangeVehicle *this,int *param_1,undefined1 *param_2,undefined1 *param_4)

{
  (**(code **)(*param_1 + 0x194))(param_1,*(undefined4 *)(this + 0x14));
  *param_2 = 1;
  *param_4 = 1;
  return 1;
}


