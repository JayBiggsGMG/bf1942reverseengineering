// Original: calculateLine
// Cleaned: calculateLine
// Address: 0x08608CE0


/* dice::bf::ai::Bresenham<dice::bf::ai::(anonymous namespace)::ObjectImage>::calculateLine(int,
   int, int, int, dice::bf::ai::Bresenham<dice::bf::ai::(anonymous namespace)::ObjectImage>::Mode)
   const */

void __thiscall
dice::bf::ai::Bresenham<dice::bf::ai::(anonymous_namespace)::ObjectImage>::calculateLine
          (Bresenham<dice::bf::ai::(anonymous_namespace)::ObjectImage> *this,int param_1,int param_2
          ,int param_3,int param_4,int param_6)

{
  if (param_6 == 0) {
    originalLine(this,param_1,param_2,param_3,param_4);
  }
  else if (param_6 == 1) {
    modifiedLine(this,param_1,param_2,param_3,param_4);
  }
  return;
}

