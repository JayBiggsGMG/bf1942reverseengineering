// Original: gravity
// Cleaned: gravity
// Address: 0x08646510


/* dice::bf::ai::AIStrategicArea::gravity(dice::ref2::Vec2 const&, int) */

void __thiscall
dice::bf::ai::AIStrategicArea::gravity(AIStrategicArea *this,Vec2 *param_1,int param_2)

{
  (**(code **)(*(int *)this + 0x74))
            (this,SQRT((*(float *)(param_1 + 4) - *(float *)(this + param_2 * 8 + 0x80)) *
                       (*(float *)(param_1 + 4) - *(float *)(this + param_2 * 8 + 0x80)) +
                       (*(float *)param_1 - *(float *)(this + param_2 * 8 + 0x7c)) *
                       (*(float *)param_1 - *(float *)(this + param_2 * 8 + 0x7c))),param_2);
  return;
}

