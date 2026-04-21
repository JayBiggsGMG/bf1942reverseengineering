// Original: BAPAAimAt3d
// Cleaned: BAPAAimAt3d
// Address: 0x08541CF0


/* dice::bf::ai::BAPAAimAt3d::BAPAAimAt3d() */

void __thiscall dice::bf::ai::BAPAAimAt3d::BAPAAimAt3d(BAPAAimAt3d *this)

{
  BAPAAimAt3d *pBVar1;
  int iVar2;
  
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  iVar2 = 3;
  *(undefined ***)this = &PTR_execute_0870b408;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  pBVar1 = this + 0x48;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  do {
    iVar2 = iVar2 + -1;
    *(undefined4 *)pBVar1 = 0;
    *(undefined4 *)(pBVar1 + 4) = 0;
    *(undefined4 *)(pBVar1 + 8) = 0;
    pBVar1 = pBVar1 + 0xc;
  } while (iVar2 != -1);
  pBVar1 = this + 0x78;
  iVar2 = 3;
  do {
    iVar2 = iVar2 + -1;
    *(undefined4 *)pBVar1 = 0;
    *(undefined4 *)(pBVar1 + 4) = 0;
    *(undefined4 *)(pBVar1 + 8) = 0;
    pBVar1 = pBVar1 + 0xc;
  } while (iVar2 != -1);
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0x104] = (BAPAAimAt3d)0x0;
  Aimer::Aimer((Aimer *)(this + 0x108));
  *(undefined4 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1ac) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x24) = 0x3f800000;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0x3f800000;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0x3f800000;
  *(undefined4 *)(this + 0x44) = 0;
  return;
}

