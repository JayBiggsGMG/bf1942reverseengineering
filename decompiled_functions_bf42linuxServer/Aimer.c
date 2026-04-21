// Original: Aimer
// Cleaned: Aimer
// Address: 0x0853F830


/* dice::bf::ai::Aimer::Aimer() */

void __thiscall dice::bf::ai::Aimer::Aimer(Aimer *this)

{
  Aimer *pAVar1;
  int iVar2;
  
  iVar2 = 3;
  pAVar1 = this + 0x18;
  do {
    iVar2 = iVar2 + -1;
    *(undefined4 *)pAVar1 = 0;
    *(undefined4 *)(pAVar1 + 4) = 0;
    *(undefined4 *)(pAVar1 + 8) = 0;
    pAVar1 = pAVar1 + 0xc;
  } while (iVar2 != -1);
  pAVar1 = this + 0x48;
  iVar2 = 3;
  do {
    iVar2 = iVar2 + -1;
    *(undefined4 *)pAVar1 = 0;
    *(undefined4 *)(pAVar1 + 4) = 0;
    *(undefined4 *)(pAVar1 + 8) = 0;
    pAVar1 = pAVar1 + 0xc;
  } while (iVar2 != -1);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x3f800000;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x58);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(this + 0x5c);
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(this + 0x4c);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(this + 0x50);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(this + 0x40);
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x44);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(this + 0x34);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0x38);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x2c);
  return;
}

