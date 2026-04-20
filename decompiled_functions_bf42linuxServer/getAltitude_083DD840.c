// Original: getAltitude
// Cleaned: getAltitude
// Address: 0x083DD840


/* dice::ref2::geom::PatchTerrain::getAltitude(dice::ref2::Pos3 const&) const */

longdouble __thiscall dice::ref2::geom::PatchTerrain::getAltitude(PatchTerrain *this,Pos3 *param_1)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)
          (**(code **)(*(int *)this + 0x44))
                    (this,*(undefined4 *)param_1,*(undefined4 *)(param_1 + 8));
  return (longdouble)*(float *)(param_1 + 4) - lVar1;
}

