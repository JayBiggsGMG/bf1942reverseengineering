// Original: doOperation
// Cleaned: doOperation
// Address: 0x0814D120


/* dice::ref2::io::NetworkableStateMask::doOperation(dice::ref2::io::NetworkableStateMask const&,
   dice::ref2::io::StateMaskOp) */

void __thiscall
dice::ref2::io::NetworkableStateMask::doOperation
          (NetworkableStateMask *this,uint *param_1,int param_3)

{
  uint uVar1;
  
  if (param_3 == 1) {
    *(uint *)this = *(uint *)this | *param_1;
    *(uint *)(this + 4) = *(uint *)(this + 4) | param_1[1];
    *(uint *)(this + 8) = *(uint *)(this + 8) | param_1[2];
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | param_1[3];
    *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | param_1[4];
    *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | param_1[5];
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | param_1[6];
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | param_1[7];
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | param_1[8];
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | param_1[9];
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | param_1[10];
    *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | param_1[0xb];
  }
  else if (param_3 < 2) {
    if (param_3 == 0) {
      *(uint *)this = *param_1;
      *(uint *)(this + 4) = param_1[1];
      *(uint *)(this + 8) = param_1[2];
      *(uint *)(this + 0xc) = param_1[3];
      *(uint *)(this + 0x10) = param_1[4];
      *(uint *)(this + 0x14) = param_1[5];
      *(uint *)(this + 0x18) = param_1[6];
      *(uint *)(this + 0x1c) = param_1[7];
      *(uint *)(this + 0x20) = param_1[8];
      *(uint *)(this + 0x24) = param_1[9];
      *(uint *)(this + 0x28) = param_1[10];
      *(uint *)(this + 0x2c) = param_1[0xb];
    }
  }
  else {
    if (param_3 == 2) {
      *(uint *)this = *(uint *)this & (*param_1 ^ 0xffffffff);
      *(uint *)(this + 4) = *(uint *)(this + 4) & (param_1[1] ^ 0xffffffff);
      *(uint *)(this + 8) = *(uint *)(this + 8) & (param_1[2] ^ 0xffffffff);
      *(uint *)(this + 0xc) = *(uint *)(this + 0xc) & (param_1[3] ^ 0xffffffff);
      *(uint *)(this + 0x10) = *(uint *)(this + 0x10) & (param_1[4] ^ 0xffffffff);
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) & (param_1[5] ^ 0xffffffff);
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) & (param_1[6] ^ 0xffffffff);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) & (param_1[7] ^ 0xffffffff);
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) & (param_1[8] ^ 0xffffffff);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) & (param_1[9] ^ 0xffffffff);
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) & (param_1[10] ^ 0xffffffff);
      uVar1 = param_1[0xb] ^ 0xffffffff;
    }
    else {
      if (param_3 != 3) {
        return;
      }
      *(uint *)this = *(uint *)this & *param_1;
      *(uint *)(this + 4) = *(uint *)(this + 4) & param_1[1];
      *(uint *)(this + 8) = *(uint *)(this + 8) & param_1[2];
      *(uint *)(this + 0xc) = *(uint *)(this + 0xc) & param_1[3];
      *(uint *)(this + 0x10) = *(uint *)(this + 0x10) & param_1[4];
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) & param_1[5];
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) & param_1[6];
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) & param_1[7];
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) & param_1[8];
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) & param_1[9];
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) & param_1[10];
      uVar1 = param_1[0xb];
    }
    *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) & uVar1;
  }
  return;
}

