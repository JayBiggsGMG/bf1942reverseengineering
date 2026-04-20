// Original: get
// Cleaned: get
// Address: 0x08163610


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::PlayerAction::get(dice::ref2::io::PlayerInput&) const */

undefined4 __thiscall dice::bf::PlayerAction::get(PlayerAction *this,PlayerInput *param_1)

{
  undefined4 uVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  bool bVar5;
  
  uVar4 = 0;
  do {
    *(undefined4 *)(param_1 + uVar4 * 4) = 0;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x37);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 1;
  fVar2 = (float)(int)ROUND(ROUND((((float)*(ushort *)this / (float)_DAT_08674ff0 +
                                   (float)*(ushort *)this / (float)_DAT_08674ff0) - 1.0) *
                                  (float)_DAT_08674ff8 * _DAT_086644ac)) / _DAT_086644ac;
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0);
  if (cVar3 != '\0') {
    *(float *)param_1 = fVar2;
  }
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 2;
  fVar2 = (float)(int)ROUND(ROUND((((float)*(ushort *)(this + 2) / (float)_DAT_08674ff0 +
                                   (float)*(ushort *)(this + 2) / (float)_DAT_08674ff0) - 1.0) *
                                  (float)_DAT_08674ff8 * _DAT_086644ac)) / _DAT_086644ac;
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,1);
  if (cVar3 != '\0') {
    *(float *)(param_1 + 4) = fVar2;
  }
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 4;
  fVar2 = (float)(int)ROUND(ROUND((((float)*(ushort *)(this + 4) / (float)_DAT_08674ff0 +
                                   (float)*(ushort *)(this + 4) / (float)_DAT_08674ff0) - 1.0) *
                                  (float)_DAT_08674ff8 * _DAT_086644ac)) / _DAT_086644ac;
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,2);
  if (cVar3 != '\0') {
    *(float *)(param_1 + 8) = fVar2;
  }
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 8;
  fVar2 = (float)(int)ROUND(ROUND((((float)*(ushort *)(this + 6) / (float)_DAT_08674ff0 +
                                   (float)*(ushort *)(this + 6) / (float)_DAT_08674ff0) - 1.0) *
                                  (float)_DAT_08674ff8 * _DAT_086644ac)) / _DAT_086644ac;
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,3);
  if (cVar3 != '\0') {
    *(float *)(param_1 + 0xc) = fVar2;
  }
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x10;
  fVar2 = (float)(int)ROUND(ROUND((((float)*(ushort *)(this + 8) / (float)_DAT_08674ff0 +
                                   (float)*(ushort *)(this + 8) / (float)_DAT_08674ff0) - 1.0) *
                                  (float)_DAT_08674ff8 * _DAT_086644ac)) / _DAT_086644ac;
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,4);
  if (cVar3 != '\0') {
    *(float *)(param_1 + 0x10) = fVar2;
  }
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x20;
  fVar2 = (float)(int)ROUND(ROUND((((float)*(ushort *)(this + 10) / (float)_DAT_08674ff0 +
                                   (float)*(ushort *)(this + 10) / (float)_DAT_08674ff0) - 1.0) *
                                  (float)_DAT_08674ff8 * _DAT_086644ac)) / _DAT_086644ac;
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,5);
  if (cVar3 != '\0') {
    *(float *)(param_1 + 0x14) = fVar2;
  }
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x1000000;
  bVar5 = ((byte)this[0xe] & 1) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
            (bVar5,uVar1,param_1,0x18,bVar5,extraout_ECX);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x2000000;
  bVar5 = ((byte)this[0xe] & 2) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0x19,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x4000;
  bVar5 = ((byte)this[0xc] & 0x40) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0xe,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x8000;
  bVar5 = ((byte)this[0xc] & 0x80) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0xf,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x10000;
  bVar5 = ((byte)this[0xd] & 1) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0x10,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x20000;
  bVar5 = ((byte)this[0xd] & 2) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0x11,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x40000;
  bVar5 = ((byte)this[0xd] & 4) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0x12,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x80000;
  bVar5 = ((byte)this[0xd] & 8) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0x13,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x100000;
  bVar5 = ((byte)this[0xd] & 0x10) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0x14,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x200000;
  bVar5 = ((byte)this[0xd] & 0x20) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0x15,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x400000;
  bVar5 = ((byte)this[0xd] & 0x40) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0x16,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x100;
  bVar5 = ((byte)this[0xc] & 1) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,8,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x800000;
  bVar5 = ((byte)this[0xd] & 0x80) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0x17,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x200;
  bVar5 = ((byte)this[0xc] & 2) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,9,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x400;
  bVar5 = ((byte)this[0xc] & 4) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,10,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x2000;
  bVar5 = ((byte)this[0xc] & 0x20) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0xd,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x1000;
  bVar5 = ((byte)this[0xc] & 0x10) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0xc,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x10000000;
  bVar5 = ((byte)this[0xe] & 0x10) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0x1c,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x20000000;
  bVar5 = ((byte)this[0xe] & 0x20) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0x1d,bVar5);
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
            ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_1,0x30,1);
  bVar5 = ((byte)this[0x11] & 1) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
            (bVar5,extraout_EDX,param_1,0x30,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x8000000;
  bVar5 = ((byte)this[0xe] & 8) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0x1b,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x4000000;
  bVar5 = ((byte)this[0xe] & 4) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0x1a,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x40000000;
  bVar5 = ((byte)this[0xe] & 0x40) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0x1e,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x80000000;
  bVar5 = ((byte)this[0xe] & 0x80) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0x1f,bVar5);
  uVar4 = *(uint *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
  *(uint *)(param_1 + 0xe0) = uVar4 | 1;
  bVar5 = ((byte)this[0xf] & 1) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar4 | 1,param_1,0x20,bVar5);
  uVar4 = *(uint *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
  *(uint *)(param_1 + 0xe0) = uVar4 | 2;
  bVar5 = ((byte)this[0xf] & 2) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar4 | 2,param_1,0x21,bVar5);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x800;
  bVar5 = ((byte)this[0xc] & 8) != 0;
  ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput(bVar5,uVar1,param_1,0xb,bVar5);
  return 1;
}

