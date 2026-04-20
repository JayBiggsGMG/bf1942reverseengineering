// Original: execute
// Cleaned: execute
// Address: 0x0855E8E0


/* dice::bf::ai::BAPICChangeVehicle::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPICChangeVehicle::execute
          (BAPICChangeVehicle *this,Bot *param_1,bool *param_2,bool *param_3)

{
  (**(code **)(*(int *)param_1 + 0x194))(param_1,*(undefined4 *)(this + 0x14));
  *param_2 = true;
  *param_3 = true;
  return 1;
}

