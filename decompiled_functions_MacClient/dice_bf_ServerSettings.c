/*
 * Program: Battlefield 1942
 * Function: dice::bf::ServerSettings::ServerSettings
 * Entry: 00890264
 * Naming: semantic
 */


/* dice::bf::ServerSettings::ServerSettings(dice::bf::ServerSettings const&) */

void __thiscall
dice::bf::ServerSettings::ServerSettings(ServerSettings *this,ServerSettings *param_1)

{
  ServerSettings SVar1;
  ServerSettings SVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  lVar5 = (longlong)(int)this;
  std::string::string((string *)this,(string *)param_1);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  this[0xc] = param_1[0xc];
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x10) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x14) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x18) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x1c) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x20) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x24) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x28) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x2c) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x30) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x34) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x38) = uVar3;
  SVar1 = param_1[0x40];
  *(undefined4 *)(this + 0x3c) = uVar4;
  uVar3 = *(undefined4 *)(param_1 + 0x44);
  this[0x40] = SVar1;
  uVar4 = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(this + 0x44) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(this + 0x48) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(this + 0x4c) = uVar3;
  *(undefined4 *)(this + 0x50) = uVar4;
  std::string::string((string *)(this + 0x54),(string *)(param_1 + 0x54));
  std::string::string((string *)(this + 0x60),(string *)(param_1 + 0x60));
  uVar6 = lVar5 + 0x98;
  SVar1 = param_1[0x70];
  lVar7 = (longlong)(int)param_1 + 0x98;
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  uVar3 = *(undefined4 *)(param_1 + 0x74);
  this[0x70] = SVar1;
  uVar4 = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x74) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(this + 0x78) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(this + 0x7c) = uVar3;
  SVar1 = param_1[0x84];
  *(undefined4 *)(this + 0x80) = uVar4;
  SVar2 = param_1[0x85];
  this[0x84] = SVar1;
  SVar1 = param_1[0x86];
  this[0x85] = SVar2;
  uVar3 = *(undefined4 *)(param_1 + 0x88);
  this[0x86] = SVar1;
  uVar4 = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(this + 0x88) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(this + 0x8c) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(this + 0x90) = uVar3;
  *(undefined4 *)(this + 0x94) = uVar4;
  do {
    std::string::string((string *)uVar6,(string *)lVar7);
    uVar6 = uVar6 + 0xc;
    lVar7 = lVar7 + 0xc;
  } while ((uVar6 & 0xffffffff) != (lVar5 + 0x110U & 0xffffffff));
  *(undefined4 *)(this + 0x110) = *(undefined4 *)(param_1 + 0x110);
  std::string::string((string *)(this + 0x114),(string *)(param_1 + 0x114));
  SVar1 = param_1[0x124];
  *(undefined4 *)(this + 0x120) = *(undefined4 *)(param_1 + 0x120);
  SVar2 = param_1[0x125];
  this[0x124] = SVar1;
  SVar1 = param_1[0x126];
  this[0x125] = SVar2;
  uVar3 = *(undefined4 *)(param_1 + 0x128);
  this[0x126] = SVar1;
  uVar4 = *(undefined4 *)(param_1 + 300);
  *(undefined4 *)(this + 0x128) = uVar3;
  *(undefined4 *)(this + 300) = uVar4;
  std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
  __tree_deleter((allocator *)(lVar5 + 0x130),(allocator *)(param_1 + 0x138));
  __ZNSt14__tree_deleterISsSt4lessISsESaISsEE4copyERKS4_
            (lVar5 + 0x130,(longlong)(int)param_1 + 0x130);
  SVar1 = param_1[0x13d];
  this[0x13c] = param_1[0x13c];
  SVar2 = param_1[0x13e];
  this[0x13d] = SVar1;
  uVar3 = *(undefined4 *)(param_1 + 0x140);
  this[0x13e] = SVar2;
  uVar4 = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)(this + 0x140) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)(this + 0x144) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x14c);
  *(undefined4 *)(this + 0x148) = uVar3;
  *(undefined4 *)(this + 0x14c) = uVar4;
  return;
}


