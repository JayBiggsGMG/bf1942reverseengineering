// Original: setTemporaryTransformation
// Cleaned: setTemporaryTransformation
// Address: 0x081B3B80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Camera::setTemporaryTransformation(dice::ref2::Mat4 const&, float) */

void __thiscall
dice::ref2::world::Camera::setTemporaryTransformation(Camera *this,Mat4 *param_1,float param_2)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  Camera *pCVar5;
  undefined4 local_68 [14];
  undefined4 uStack_30;
  Camera *pCStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  fVar1 = *(float *)(this + 0x150);
  if ((byte)(fVar1 < _DAT_086648ec |
             (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_086648ec)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == _DAT_086648ec) << 0xe) >> 8)) == 0x40) {
    pCStack_2c = this;
    uStack_30 = 0x81b3c1a;
    puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x114))();
    pCVar5 = this + 0x154;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)pCVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      pCVar5 = pCVar5 + 4;
    }
  }
  iVar4 = *(int *)this;
  puVar2 = local_68;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    puVar2 = puVar2 + 1;
  }
  (**(code **)(iVar4 + 0x110))(this);
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0x11;
  pCStack_2c = this;
  uStack_30 = 0x81b3bd3;
  (**(code **)(*(int *)this + 0xe8))();
  fVar1 = *(float *)(this + 0x150);
  if (fVar1 < param_2) {
    fVar1 = param_2;
  }
  *(float *)(this + 0x150) = fVar1;
  return;
}

