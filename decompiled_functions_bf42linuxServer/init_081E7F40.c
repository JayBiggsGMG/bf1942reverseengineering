// Original: init
// Cleaned: init
// Address: 0x081E7F40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::EffectBundle::init() */

int __thiscall dice::ref2::world::EffectBundle::init(EffectBundle *this,EVP_PKEY_CTX *ctx)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  EVP_PKEY_CTX *in_stack_ffffffd8;
  float local_18;
  
  SimpleObject::init((SimpleObject *)this,in_stack_ffffffd8);
  uVar2 = *(uint *)(this + 0x4c);
  if ((*(float *)(this + 0x108) < 0.0) && (*(int *)(this + 0x50) == 0)) {
    *(undefined4 *)(this + 0x108) = 0x3f000000;
    (**(code **)(*(int *)this + 0x2c))(this,0,1);
    (**(code **)(*(int *)this + 0x2c))(this,0x1000,0);
  }
  local_18 = _DAT_086648ec;
  for (piVar3 = (int *)(**(code **)(*(int *)this + 0x7c))(this); piVar3 != (int *)0x0;
      piVar3 = (int *)(**(code **)(*piVar3 + 0x7c))(piVar3)) {
    iVar4 = (**(code **)(*(int *)piVar3[0x13] + 0xc))((int *)piVar3[0x13]);
    if (iVar4 == CID_EmitterTemplate) {
      iVar4 = piVar3[0x13];
      if (*(char *)(iVar4 + 0x13c) != '\0') {
        (**(code **)(*(int *)this + 0x9c))(this,0,0,extraout_ECX);
      }
      fVar1 = *(float *)(iVar4 + 0x148);
      if (local_18 < fVar1) {
        local_18 = fVar1;
      }
    }
  }
  uVar5 = (uint)(ushort)((ushort)(local_18 < 0.0) << 8 | (ushort)NAN(local_18) << 10 |
                        (ushort)(local_18 == 0.0) << 0xe);
  if (local_18 >= 0.0) {
    *(float *)(uVar2 + 0x16c) = local_18;
    uVar5 = uVar2;
  }
  return uVar5;
}

