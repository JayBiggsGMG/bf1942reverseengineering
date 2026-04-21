// Original: getRaw
// Cleaned: getRaw
// Address: 0x081E95B0


/* dice::ref2::Random::getRaw() */

int __thiscall dice::ref2::Random::getRaw(Random *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = (*(uint *)this & 0xffff) * 0x5e30;
  uVar1 = ((int)uVar4 >> 0x10) + ((int)*(uint *)this >> 0x10) * 0x5e30;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar4 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  uVar4 = uVar1 + 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = uVar1;
  }
  uVar3 = (uVar4 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar3 >> 0x10) + ((int)uVar4 >> 0x10) * 0x661f;
  iVar2 = ((int)uVar1 >> 0xf) + (uVar3 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  iVar5 = iVar2 + -0x7fffffff;
  if (iVar5 < 0) {
    iVar5 = iVar2;
  }
  *(int *)this = iVar5;
  return iVar5;
}

