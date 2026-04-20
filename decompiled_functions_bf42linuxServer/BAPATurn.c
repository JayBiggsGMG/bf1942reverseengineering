// Original: BAPATurn
// Cleaned: BAPATurn
// Address: 0x085509D0


/* dice::bf::ai::BAPATurn::BAPATurn(float, dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPATurn::BAPATurn
          (BAPATurn *this,float param_1,BAPCondition *param_2,ulonglong param_3,int param_4)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(BAPCondition **)(this + 0x14) = param_2;
  *(undefined ***)this = &PTR_execute_0870c248;
  *(float *)(this + 0x18) = param_1;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(ulonglong *)(this + 8) = param_3;
  *(int *)(this + 0x10) = param_4;
  return;
}

