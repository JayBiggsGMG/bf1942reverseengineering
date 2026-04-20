/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPATurn::BAPATurn
 * Entry: 006e79a0
 * Naming: semantic
 */


/* dice::bf::ai::BAPATurn::BAPATurn(float, dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPATurn::BAPATurn
          (BAPATurn *this,float param_1,BAPCondition *param_2,ulonglong param_3,int param_4)

{
  undefined4 in_r7;
  undefined4 in_r8;
  
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_009449e0;
  *(int *)(this + 0x14) = (int)param_3;
  *(float *)(this + 0x18) = param_1;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(undefined4 *)(this + 0xc) = in_r7;
  *(int *)(this + 8) = param_4;
  *(undefined4 *)(this + 0x10) = in_r8;
  return;
}


