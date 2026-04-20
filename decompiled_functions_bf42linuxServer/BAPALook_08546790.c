// Original: BAPALook
// Cleaned: BAPALook
// Address: 0x08546790


/* dice::bf::ai::BAPALook::BAPALook(float, dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPALook::BAPALook
          (BAPALook *this,float param_1,BAPCondition *param_2,ulonglong param_3,int param_4)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(BAPCondition **)(this + 0x14) = param_2;
  *(undefined ***)this = &PTR_execute_0870b708;
  *(float *)(this + 0x18) = param_1;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(ulonglong *)(this + 8) = param_3;
  *(int *)(this + 0x10) = param_4;
  return;
}

