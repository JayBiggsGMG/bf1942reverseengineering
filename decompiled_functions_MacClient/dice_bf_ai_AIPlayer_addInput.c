/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPlayer::addInput
 * Entry: 006701a0
 * Naming: semantic
 */


/* dice::bf::ai::AIPlayer::addInput(dice::ref2::io::PlayerInput*) */

void __thiscall dice::bf::ai::AIPlayer::addInput(AIPlayer *this,PlayerInput *param_1)

{
  bf *pbVar1;
  char cVar3;
  ostream *poVar2;
  double extraout_f1;
  double extraout_f1_00;
  double extraout_f1_01;
  double extraout_f1_02;
  double extraout_f1_03;
  double extraout_f1_04;
  string asStack_e0 [12];
  string asStack_d4 [12];
  undefined2 local_c8;
  undefined2 local_c6;
  undefined2 local_c4;
  undefined2 local_c2;
  undefined2 local_c0;
  undefined2 local_be;
  uint local_bc;
  uint local_b8;
  Debug aDStack_b0 [176];
  
  pbVar1 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                           ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0);
  local_c8 = floatToFixed(pbVar1,(float)extraout_f1,0xc,16.0);
  pbVar1 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                           ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,1);
  local_c6 = floatToFixed(pbVar1,(float)extraout_f1_00,0xc,16.0);
  pbVar1 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                           ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,2);
  local_c4 = floatToFixed(pbVar1,(float)extraout_f1_01,0xc,16.0);
  pbVar1 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                           ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,3);
  local_c2 = floatToFixed(pbVar1,(float)extraout_f1_02,0xc,16.0);
  pbVar1 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                           ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,4);
  local_c0 = floatToFixed(pbVar1,(float)extraout_f1_03,0xc,16.0);
  pbVar1 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                           ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,5);
  local_be = floatToFixed(pbVar1,(float)extraout_f1_04,0xc,16.0);
  local_bc = 0;
  local_b8 = 0;
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,8);
  if (cVar3 != '\0') {
    local_bc = local_bc | 1;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x17);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x8000;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,9);
  if (cVar3 != '\0') {
    local_bc = local_bc | 2;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,10);
  if (cVar3 != '\0') {
    local_bc = local_bc | 4;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0xd);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x20;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0xc);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x10;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x18);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x10000;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x19);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x20000;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0xe);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x40;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0xf);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x80;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x10);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x100;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x11);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x200;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x12);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x400;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x13);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x800;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x14);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x1000;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x15);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x2000;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x16);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x4000;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x1c);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x100000;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x1d);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x200000;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x30);
  if (cVar3 != '\0') {
    std::string::string(asStack_d4,"");
    std::string::string(asStack_e0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_d4,0,asStack_e0);
    poVar2 = (ostream *)ref2::Debug::stream(aDStack_b0);
    poVar2 = std::operator<<(poVar2,
                             "playeraction, input out of range, only supports 32:buttons at the momemnt. bit:"
                            );
    std::ostream::operator<<(poVar2,0x28);
    ref2::Debug::~Debug(aDStack_b0);
    std::string::~string(asStack_e0);
    std::string::~string(asStack_d4);
    local_b8 = local_b8 | 0x100;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x1b);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x80000;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x1a);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x40000;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x1e);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x400000;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x1f);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x800000;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x20);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x1000000;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x21);
  if (cVar3 != '\0') {
    local_bc = local_bc | 0x2000000;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0xb);
  if (cVar3 != '\0') {
    local_bc = local_bc | 8;
  }
  ActionBuffer::pushBack(*(ActionBuffer **)(*(int *)this + 0x15c),(PlayerAction *)&local_c8);
  return;
}


