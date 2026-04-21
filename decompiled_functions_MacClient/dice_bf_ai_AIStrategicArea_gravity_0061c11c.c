/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::gravity
 * Entry: 0061c11c
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::gravity(dice::ref2::Vec2 const&, int) */

void __thiscall
dice::bf::ai::AIStrategicArea::gravity(AIStrategicArea *this,Vec2 *param_1,int param_2)

{
  double dVar1;
  
  dVar1 = (double)_sqrt((double)((*(float *)param_1 - *(float *)(this + param_2 * 8 + 0x7c)) *
                                 (*(float *)param_1 - *(float *)(this + param_2 * 8 + 0x7c)) +
                                (*(float *)(param_1 + 4) - *(float *)(this + param_2 * 8 + 0x80)) *
                                (*(float *)(param_1 + 4) - *(float *)(this + param_2 * 8 + 0x80))));
  (**(code **)(*(int *)this + 0x74))((double)(float)dVar1,this);
  return;
}


