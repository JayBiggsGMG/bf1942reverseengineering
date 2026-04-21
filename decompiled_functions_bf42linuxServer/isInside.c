// Original: isInside
// Cleaned: isInside
// Address: 0x085FC8F0


/* dice::bf::ai::MapPos::isInside(int, int, int) const */

undefined4 __thiscall
dice::bf::ai::MapPos::isInside(MapPos *this,int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 == param_3) || ((param_2 <= param_1 && (param_1 < param_3)))) {
    uVar1 = 1;
  }
  return uVar1;
}

