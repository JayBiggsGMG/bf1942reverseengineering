// Original: BAPAPhysicsEnable
// Cleaned: BAPAPhysicsEnable
// Address: 0x0854E570


/* dice::bf::ai::BAPAPhysicsEnable::BAPAPhysicsEnable(bool) */

void __thiscall
dice::bf::ai::BAPAPhysicsEnable::BAPAPhysicsEnable(BAPAPhysicsEnable *this,bool param_1)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  this[0x14] = (BAPAPhysicsEnable)param_1;
  *(undefined ***)this = &PTR_execute_0870c008;
  return;
}

