/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EnemyStatistics::add
 * Entry: 006214bc
 * Naming: semantic
 */


/* dice::bf::ai::EnemyStatistics::add(dice::bf::ai::EnemyStatistics&) */

void __thiscall dice::bf::ai::EnemyStatistics::add(EnemyStatistics *this,EnemyStatistics *param_1)

{
  *(float *)(this + 4) = *(float *)(this + 4) + *(float *)(param_1 + 4);
  *(float *)(this + 0x1c) = *(float *)(this + 0x1c) + *(float *)(param_1 + 0x1c);
  *(float *)(this + 8) = *(float *)(this + 8) + *(float *)(param_1 + 8);
  *(float *)(this + 0x20) = *(float *)(this + 0x20) + *(float *)(param_1 + 0x20);
  *(float *)(this + 0xc) = *(float *)(this + 0xc) + *(float *)(param_1 + 0xc);
  *(float *)(this + 0x24) = *(float *)(this + 0x24) + *(float *)(param_1 + 0x24);
  *(float *)(this + 0x10) = *(float *)(this + 0x10) + *(float *)(param_1 + 0x10);
  *(float *)(this + 0x28) = *(float *)(this + 0x28) + *(float *)(param_1 + 0x28);
  *(float *)(this + 0x14) = *(float *)(this + 0x14) + *(float *)(param_1 + 0x14);
  *(float *)(this + 0x2c) = *(float *)(this + 0x2c) + *(float *)(param_1 + 0x2c);
  *(float *)(this + 0x18) = *(float *)(this + 0x18) + *(float *)(param_1 + 0x18);
  *(float *)(this + 0x30) = *(float *)(this + 0x30) + *(float *)(param_1 + 0x30);
  *(int *)(this + 0x34) = *(int *)(this + 0x34) + *(int *)(param_1 + 0x34);
  return;
}


