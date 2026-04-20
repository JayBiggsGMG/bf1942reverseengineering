// Original: BBPGotoWaypointSoldier
// Cleaned: BBPGotoWaypointSoldier
// Address: 0x085C2600


/* dice::bf::ai::BBPGotoWaypointSoldier::BBPGotoWaypointSoldier(int) */

void __thiscall
dice::bf::ai::BBPGotoWaypointSoldier::BBPGotoWaypointSoldier
          (BBPGotoWaypointSoldier *this,int param_1)

{
  BBPPattern::BBPPattern((BBPPattern *)this);
  *(undefined ***)this = &PTR_createPlan_0870e148;
  *(int *)(this + 8) = param_1;
  return;
}

