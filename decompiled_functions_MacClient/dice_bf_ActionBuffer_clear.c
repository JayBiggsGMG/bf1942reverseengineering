/*
 * Program: Battlefield 1942
 * Function: dice::bf::ActionBuffer::clear
 * Entry: 0040f39c
 * Naming: semantic
 */


/* dice::bf::ActionBuffer::clear(int) */

void __thiscall dice::bf::ActionBuffer::clear(ActionBuffer *this,int param_1)

{
  bf *pbVar1;
  undefined2 uVar3;
  char cVar4;
  ostream *poVar2;
  double extraout_f1;
  double extraout_f1_00;
  double extraout_f1_01;
  double extraout_f1_02;
  double extraout_f1_03;
  double extraout_f1_04;
  undefined1 auStack_1c0 [4];
  undefined4 local_1bc;
  ActionBuffer *local_1b8;
  string asStack_1b4 [12];
  string asStack_1a8 [12];
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  Debug aDStack_b0 [176];
  
  local_1b8 = this + 4;
  local_1bc = *(undefined4 *)(this + 8);
  std::__list_deleter<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>>::
  erase(auStack_1c0,this,&local_1bc,&local_1b8);
  *(int *)(this + 0xc) = param_1;
  *(int *)(this + 0x10) = param_1;
  *(int *)(this + 0x28) = param_1;
  local_bc = 0;
  local_c0 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_19c = 0.0;
  local_198 = 0.0;
  local_194 = 0.0;
  local_190 = 0.0;
  local_18c = 0.0;
  local_188 = 0.0;
  local_184 = 0.0;
  local_180 = 0.0;
  local_17c = 0.0;
  local_178 = 0.0;
  local_174 = 0.0;
  local_170 = 0.0;
  local_16c = 0.0;
  local_168 = 0.0;
  local_164 = 0.0;
  local_160 = 0.0;
  local_15c = 0.0;
  local_158 = 0.0;
  local_154 = 0.0;
  local_150 = 0.0;
  local_14c = 0.0;
  local_148 = 0.0;
  local_144 = 0.0;
  local_140 = 0.0;
  local_13c = 0.0;
  local_138 = 0.0;
  local_134 = 0.0;
  local_130 = 0.0;
  local_12c = 0.0;
  local_128 = 0.0;
  local_124 = 0.0;
  local_120 = 0.0;
  local_11c = 0.0;
  local_118 = 0.0;
  local_114 = 0.0;
  local_110 = 0.0;
  local_10c = 0.0;
  local_108 = 0.0;
  local_104 = 0.0;
  local_100 = 0.0;
  local_fc = 0.0;
  local_f8 = 0.0;
  local_f4 = 0.0;
  local_f0 = 0.0;
  local_ec = 0.0;
  local_e8 = 0.0;
  local_e4 = 0.0;
  local_e0 = 0.0;
  local_dc = 0.0;
  local_d8 = 0.0;
  local_d4 = 0.0;
  local_d0 = 0.0;
  local_cc = 0.0;
  local_c8 = 0.0;
  local_c4 = 0.0;
  pbVar1 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                           ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0);
  uVar3 = floatToFixed(pbVar1,(float)extraout_f1,0xc,16.0);
  *(undefined2 *)(this + 0x14) = uVar3;
  pbVar1 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                           ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,1);
  uVar3 = floatToFixed(pbVar1,(float)extraout_f1_00,0xc,16.0);
  *(undefined2 *)(this + 0x16) = uVar3;
  pbVar1 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                           ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,2);
  uVar3 = floatToFixed(pbVar1,(float)extraout_f1_01,0xc,16.0);
  *(undefined2 *)(this + 0x18) = uVar3;
  pbVar1 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                           ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,3);
  uVar3 = floatToFixed(pbVar1,(float)extraout_f1_02,0xc,16.0);
  *(undefined2 *)(this + 0x1a) = uVar3;
  pbVar1 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                           ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,4);
  uVar3 = floatToFixed(pbVar1,(float)extraout_f1_03,0xc,16.0);
  *(undefined2 *)(this + 0x1c) = uVar3;
  pbVar1 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                           ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,5);
  uVar3 = floatToFixed(pbVar1,(float)extraout_f1_04,0xc,16.0);
  *(undefined2 *)(this + 0x1e) = uVar3;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,8);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x17);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x8000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,9);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,10);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0xd);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x20;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0xc);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x10;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x18);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x10000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x19);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x20000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0xe);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x40;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0xf);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x80;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x10);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x100;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x11);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x200;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x12);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x400;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x13);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x800;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x14);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x1000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x15);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x2000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x16);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x4000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x1c);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x100000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x1d);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x200000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x30);
  if (cVar4 != '\0') {
    std::string::string(asStack_1a8,"");
    std::string::string(asStack_1b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_1a8,0,asStack_1b4);
    poVar2 = (ostream *)ref2::Debug::stream(aDStack_b0);
    poVar2 = std::operator<<(poVar2,
                             "playeraction, input out of range, only supports 32:buttons at the momemnt. bit:"
                            );
    std::ostream::operator<<(poVar2,0x28);
    ref2::Debug::~Debug(aDStack_b0);
    std::string::~string(asStack_1b4);
    std::string::~string(asStack_1a8);
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 0x100;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x1b);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x80000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x1a);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x40000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x1e);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x400000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x1f);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x800000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x20);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x1000000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0x21);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x2000000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_19c,0xb);
  if (cVar4 != '\0') {
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 8;
  }
  return;
}


