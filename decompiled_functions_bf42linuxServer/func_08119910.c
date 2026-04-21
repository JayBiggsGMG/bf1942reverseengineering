// Original: set
// Cleaned: func_08119910
// Address: 0x08119910


/* WARNING: Removing unreachable block (ram,0x0811a30d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::PlayerAction::set(dice::ref2::io::PlayerInput const&) */

void __thiscall dice::bf::PlayerAction::set(PlayerAction *this,PlayerInput *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  ostream *this_00;
  float fVar4;
  uint uVar5;
  byte bVar6;
  PlayerAction *extraout_EDX;
  PlayerAction *pPVar7;
  uint uVar8;
  bool bVar9;
  undefined1 *puVar10;
  allocator *paVar11;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if ((*(uint *)(param_1 + 0xdc) & 1) == 0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = *(float *)param_1;
  }
  uVar3 = floatToFixed(fVar4,0xc,16.0);
  *(undefined2 *)this = uVar3;
  if ((*(uint *)(param_1 + 0xdc) >> 1 & 1) == 0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = *(float *)(param_1 + 4);
  }
  uVar3 = floatToFixed(fVar4,0xc,16.0);
  *(undefined2 *)(this + 2) = uVar3;
  if ((*(uint *)(param_1 + 0xdc) >> 2 & 1) == 0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = *(float *)(param_1 + 8);
  }
  uVar3 = floatToFixed(fVar4,0xc,16.0);
  *(undefined2 *)(this + 4) = uVar3;
  if ((*(uint *)(param_1 + 0xdc) >> 3 & 1) == 0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = *(float *)(param_1 + 0xc);
  }
  uVar3 = floatToFixed(fVar4,0xc,16.0);
  *(undefined2 *)(this + 6) = uVar3;
  if ((*(uint *)(param_1 + 0xdc) >> 4 & 1) == 0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = *(float *)(param_1 + 0x10);
  }
  uVar3 = floatToFixed(fVar4,0xc,16.0);
  *(undefined2 *)(this + 8) = uVar3;
  if ((*(uint *)(param_1 + 0xdc) >> 5 & 1) == 0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = *(float *)(param_1 + 0x14);
  }
  uVar3 = floatToFixed(fVar4,0xc,16.0);
  *(undefined2 *)(this + 10) = uVar3;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  uVar5 = *(uint *)(param_1 + 0xdc);
  uVar8 = *(uint *)(param_1 + 0xe0);
  if ((uVar5 & 0x100) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x20);
  }
  pPVar7 = extraout_EDX;
  if (bVar9) {
    pPVar7 = (PlayerAction *)(*(uint *)(this + 0xc) | 1);
    *(PlayerAction **)(this + 0xc) = pPVar7;
    uVar5 = *(uint *)(param_1 + 0xdc);
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if ((uVar5 >> 0x17 & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x5c);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x8000;
    uVar5 = *(uint *)(param_1 + 0xdc);
    uVar8 = *(uint *)(param_1 + 0xe0);
    pPVar7 = this;
  }
  if ((uVar5 >> 9 & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x24);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 2;
    uVar5 = *(uint *)(param_1 + 0xdc);
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if ((uVar5 >> 10 & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x28);
  }
  if (bVar9) {
    pPVar7 = (PlayerAction *)(*(uint *)(this + 0xc) | 4);
    *(PlayerAction **)(this + 0xc) = pPVar7;
    uVar5 = *(uint *)(param_1 + 0xdc);
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if ((uVar5 >> 0xd & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x34);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x20;
    uVar5 = *(uint *)(param_1 + 0xdc);
    uVar8 = *(uint *)(param_1 + 0xe0);
    pPVar7 = this;
  }
  if ((uVar5 >> 0xc & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x30);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x10;
    uVar5 = *(uint *)(param_1 + 0xdc);
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if ((uVar5 & 0x1000000) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x60);
  }
  if (bVar9) {
    pPVar7 = (PlayerAction *)(*(uint *)(this + 0xc) | 0x10000);
    *(PlayerAction **)(this + 0xc) = pPVar7;
    uVar5 = *(uint *)(param_1 + 0xdc);
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if (((byte)(uVar5 >> 0x19) & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 100);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x20000;
    uVar5 = *(uint *)(param_1 + 0xdc);
    uVar8 = *(uint *)(param_1 + 0xe0);
    pPVar7 = this;
  }
  if ((uVar5 >> 0xe & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x38);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x40;
    uVar5 = *(uint *)(param_1 + 0xdc);
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if ((uVar5 >> 0xf & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x3c);
  }
  if (bVar9) {
    pPVar7 = (PlayerAction *)(*(uint *)(this + 0xc) | 0x80);
    *(PlayerAction **)(this + 0xc) = pPVar7;
    uVar5 = *(uint *)(param_1 + 0xdc);
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if ((uVar5 & 0x10000) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x40);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x100;
    uVar5 = *(uint *)(param_1 + 0xdc);
    uVar8 = *(uint *)(param_1 + 0xe0);
    pPVar7 = this;
  }
  if ((uVar5 >> 0x11 & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x44);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x200;
    uVar5 = *(uint *)(param_1 + 0xdc);
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if ((uVar5 >> 0x12 & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x48);
  }
  if (bVar9) {
    pPVar7 = (PlayerAction *)(*(uint *)(this + 0xc) | 0x400);
    *(PlayerAction **)(this + 0xc) = pPVar7;
    uVar5 = *(uint *)(param_1 + 0xdc);
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if ((uVar5 >> 0x13 & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x4c);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x800;
    uVar5 = *(uint *)(param_1 + 0xdc);
    uVar8 = *(uint *)(param_1 + 0xe0);
    pPVar7 = this;
  }
  if ((uVar5 >> 0x14 & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x50);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x1000;
    uVar5 = *(uint *)(param_1 + 0xdc);
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if ((uVar5 >> 0x15 & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x54);
  }
  if (bVar9) {
    pPVar7 = (PlayerAction *)(*(uint *)(this + 0xc) | 0x2000);
    *(PlayerAction **)(this + 0xc) = pPVar7;
    uVar5 = *(uint *)(param_1 + 0xdc);
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if ((uVar5 >> 0x16 & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x58);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x4000;
    uVar5 = *(uint *)(param_1 + 0xdc);
    uVar8 = *(uint *)(param_1 + 0xe0);
    pPVar7 = this;
  }
  bVar6 = (byte)(uVar5 >> 0x18);
  if ((bVar6 >> 4 & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x70);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x100000;
    bVar6 = (byte)((uint)*(undefined4 *)(param_1 + 0xdc) >> 0x18);
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if ((bVar6 >> 5 & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x74);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x200000;
    bVar6 = (byte)((uint)*(undefined4 *)(param_1 + 0xdc) >> 0x18);
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if ((uVar8 & 0x10000) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0xc0);
  }
  if (bVar9) {
    std::string::string((string *)local_15c,"",local_14c);
    paVar11 = local_12c;
    puVar10 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar11);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c,puVar10,paVar11,pPVar7)
    ;
    this_00 = std::operator<<(local_fc,
                              "playeraction, input out of range, only supports 32:buttons at the momemnt. bit:"
                             );
    if (((*(uint *)(this_00 + *(int *)(*(int *)this_00 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(this_00 + *(int *)(*(int *)this_00 + -0xc) + 0xc) & 8) == 0)) {
      std::ostream::operator<<(this_00,0x28);
    }
    else {
      std::ostream::operator<<(this_00,0x28);
    }
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 0x100;
    bVar6 = (byte)((uint)*(undefined4 *)(param_1 + 0xdc) >> 0x18);
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if ((bVar6 >> 3 & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x6c);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x80000;
    bVar6 = (byte)((uint)*(undefined4 *)(param_1 + 0xdc) >> 0x18);
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if ((bVar6 >> 2 & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x68);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x40000;
    bVar6 = (byte)((uint)*(undefined4 *)(param_1 + 0xdc) >> 0x18);
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if ((bVar6 >> 6 & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x78);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x400000;
    bVar6 = (byte)((uint)*(undefined4 *)(param_1 + 0xdc) >> 0x18);
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if ((char)bVar6 < '\0') {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x7c);
  }
  else {
    bVar9 = false;
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x800000;
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if ((uVar8 & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x80);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x1000000;
    uVar8 = *(uint *)(param_1 + 0xe0);
  }
  if ((uVar8 >> 1 & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x84);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x2000000;
  }
  if ((*(uint *)(param_1 + 0xdc) >> 0xb & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = _DAT_086648e8 < *(float *)(param_1 + 0x2c);
  }
  if (bVar9) {
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 8;
  }
  return;
}

