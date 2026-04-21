// Original: operator=
// Cleaned: operator
// Address: 0x08339780


/* maya::AwVector::TEMPNAMEPLACEHOLDERVALUE(maya::AwMatrix const&) */

void __thiscall maya::AwVector::operator=(AwVector *this,AwMatrix *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)this = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(this + 8) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(this + 0x10) = uVar1;
  return;
}

