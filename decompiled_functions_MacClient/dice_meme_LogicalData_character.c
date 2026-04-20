/*
 * Program: Battlefield 1942
 * Function: dice::meme::LogicalData::character
 * Entry: 0050f57c
 * Naming: semantic
 */


/* dice::meme::LogicalData::character(dice::meme::System&, int) */

void __thiscall dice::meme::LogicalData::character(LogicalData *this,System *param_1,int param_2)

{
  double dVar1;
  
  dVar1 = (double)(**(code **)(*(int *)this + 0x50))(this,param_1);
  if (dVar1 == 0.0) {
    characterFalse(this,param_2);
  }
  else {
    characterTrue(this,param_2);
  }
  return;
}


