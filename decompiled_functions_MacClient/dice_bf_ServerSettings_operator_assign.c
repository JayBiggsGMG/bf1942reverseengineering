/*
 * Program: Battlefield 1942
 * Function: dice::bf::ServerSettings::operator=
 * Entry: 008a1c1c
 * Naming: semantic
 */


/* dice::bf::ServerSettings::TEMPNAMEPLACEHOLDERVALUE(dice::bf::ServerSettings const&) */

longlong __thiscall
dice::bf::ServerSettings::operator=(ServerSettings *this,ServerSettings *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar1 = (longlong)(int)this;
  std::string::assign((string *)this,(string *)param_1);
  this[0xc] = param_1[0xc];
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  this[0x40] = param_1[0x40];
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  std::string::assign((string *)(this + 0x54),(string *)(param_1 + 0x54));
  std::string::assign((string *)(this + 0x60),(string *)(param_1 + 0x60));
  uVar3 = lVar1 + 0x98;
  lVar2 = (longlong)(int)param_1 + 0x98;
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  this[0x70] = param_1[0x70];
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  this[0x84] = param_1[0x84];
  this[0x85] = param_1[0x85];
  this[0x86] = param_1[0x86];
  *(undefined4 *)(this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(this + 0x94) = *(undefined4 *)(param_1 + 0x94);
  do {
    std::string::assign((string *)uVar3,(string *)lVar2);
    uVar3 = uVar3 + 0xc;
    lVar2 = lVar2 + 0xc;
  } while ((uVar3 & 0xffffffff) != (lVar1 + 0x110U & 0xffffffff));
  *(undefined4 *)(this + 0x110) = *(undefined4 *)(param_1 + 0x110);
  std::string::assign((string *)(this + 0x114),(string *)(param_1 + 0x114));
  *(undefined4 *)(this + 0x120) = *(undefined4 *)(param_1 + 0x120);
  this[0x124] = param_1[0x124];
  this[0x125] = param_1[0x125];
  this[0x126] = param_1[0x126];
  *(undefined4 *)(this + 0x128) = *(undefined4 *)(param_1 + 0x128);
  *(undefined4 *)(this + 300) = *(undefined4 *)(param_1 + 300);
  __ZNSt14__tree_deleterISsSt4lessISsESaISsEEaSERKS4_(lVar1 + 0x130,(longlong)(int)param_1 + 0x130);
  this[0x13c] = param_1[0x13c];
  this[0x13d] = param_1[0x13d];
  this[0x13e] = param_1[0x13e];
  *(undefined4 *)(this + 0x140) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)(this + 0x144) = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)(this + 0x148) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)(this + 0x14c) = *(undefined4 *)(param_1 + 0x14c);
  return lVar1;
}


