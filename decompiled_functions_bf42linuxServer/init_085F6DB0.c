// Original: init
// Cleaned: init
// Address: 0x085F6DB0


/* dice::bf::ai::WeaponTemplate::init(float, float, float, int, int, int) */

int __thiscall dice::bf::ai::WeaponTemplate::init(WeaponTemplate *this,EVP_PKEY_CTX *ctx)

{
  float fVar1;
  int iVar2;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  if (this[2] == (WeaponTemplate)0x0) {
    fVar1 = *(float *)(this + 0x28);
    *(EVP_PKEY_CTX **)(this + 0x14) = ctx;
    *(undefined4 *)(this + 0x2c) = in_stack_0000000c;
    if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
      *(undefined4 *)(this + 0x28) = in_stack_00000010;
    }
    this[2] = (WeaponTemplate)0x1;
    *(undefined4 *)(this + 8) = in_stack_00000014;
    *(undefined4 *)(this + 0xc) = in_stack_0000001c;
    *(undefined4 *)(this + 0x10) = in_stack_00000018;
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

