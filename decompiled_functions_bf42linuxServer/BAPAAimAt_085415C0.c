// Original: BAPAAimAt
// Cleaned: BAPAAimAt
// Address: 0x085415C0


/* dice::bf::ai::BAPAAimAt::BAPAAimAt(dice::bf::ai::BAPVariable<bool>*,
   dice::bf::ai::BAPVariable<dice::ref2::Vec3>*) */

void __thiscall
dice::bf::ai::BAPAAimAt::BAPAAimAt(BAPAAimAt *this,BAPVariable *param_1,BAPVariable *param_2)

{
  BAPAAimAt *pBVar1;
  int iVar2;
  
  iVar2 = 3;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)this = &PTR_execute_0870b388;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  pBVar1 = this + 0x20;
  do {
    iVar2 = iVar2 + -1;
    *(undefined4 *)pBVar1 = 0;
    *(undefined4 *)(pBVar1 + 4) = 0;
    *(undefined4 *)(pBVar1 + 8) = 0;
    pBVar1 = pBVar1 + 0xc;
  } while (iVar2 != -1);
  pBVar1 = this + 0x50;
  iVar2 = 3;
  do {
    iVar2 = iVar2 + -1;
    *(undefined4 *)pBVar1 = 0;
    *(undefined4 *)(pBVar1 + 4) = 0;
    *(undefined4 *)(pBVar1 + 8) = 0;
    pBVar1 = pBVar1 + 0xc;
  } while (iVar2 != -1);
  Aimer::Aimer((Aimer *)(this + 0x94));
  *(BAPVariable **)(this + 0x128) = param_1;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(BAPVariable **)(this + 300) = param_2;
  return;
}

