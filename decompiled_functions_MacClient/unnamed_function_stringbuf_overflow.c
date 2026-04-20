/*
 * Program: Battlefield 1942
 * Function: std::stringbuf::overflow
 * Entry: 007f33a4
 * Naming: semantic
 */


/* std::stringbuf::overflow(int) */

int __thiscall std::stringbuf::overflow(stringbuf *this,int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  stringbuf *psVar7;
  stringbuf *psVar8;
  
  if (((byte)this[0x24] & 0x10) == 0) {
    param_1 = -1;
  }
  else if (param_1 == -1) {
    param_1 = 0;
  }
  else {
    pcVar1 = *(char **)(this + 0x14);
    if (pcVar1 < *(char **)(this + 0x18)) {
      *pcVar1 = (char)param_1;
      uVar6 = *(int *)(this + 0x14) + 1;
      *(uint *)(this + 0x14) = uVar6;
      if (*(uint *)(this + 0x28) < uVar6) {
        *(uint *)(this + 0x28) = uVar6;
      }
      if ((((byte)this[0x24] & 8) != 0) && (*(uint *)(this + 0xc) < *(uint *)(this + 0x14))) {
        *(uint *)(this + 0xc) = *(uint *)(this + 0x14);
      }
    }
    else {
      iVar2 = *(int *)(this + 0x10);
      iVar3 = *(int *)(this + 0x28);
      iVar4 = *(int *)(this + 4);
      iVar5 = *(int *)(this + 8);
      string::operator+=((string *)(this + 0x2c),(char)param_1);
      if (((ulonglong)(byte)this[0x2c] << 0x20) >> 0x27 == 0) {
        uVar6 = 0xb;
      }
      else {
        uVar6 = *(uint *)(this + 0x2c) & 0x7fffffff;
      }
      string::resize((string *)(this + 0x2c),uVar6 - 1,'\0');
      if (((ulonglong)(byte)this[0x2c] << 0x20) >> 0x27 == 0) {
        psVar8 = this + 0x2d;
      }
      else {
        psVar8 = *(stringbuf **)(this + 0x34);
      }
      if (((byte)this[0x24] & 8) != 0) {
        *(stringbuf **)(this + 4) = psVar8;
        *(stringbuf **)(this + 8) = psVar8 + (iVar5 - iVar4);
        *(stringbuf **)(this + 0xc) = psVar8 + (int)(pcVar1 + (1 - iVar2));
      }
      if (((ulonglong)(byte)this[0x2c] << 0x20) >> 0x27 == 0) {
        uVar6 = (byte)this[0x2c] & 0x7f;
      }
      else {
        uVar6 = *(uint *)(this + 0x30);
      }
      *(stringbuf **)(this + 0x10) = psVar8;
      psVar7 = psVar8 + (int)(pcVar1 + (1 - iVar2));
      *(stringbuf **)(this + 0x18) = psVar8 + uVar6;
      *(stringbuf **)(this + 0x14) = psVar7;
      *(stringbuf **)(this + 0x28) = psVar8 + (iVar3 - iVar2);
      if (psVar8 + (iVar3 - iVar2) < psVar7) {
        *(stringbuf **)(this + 0x28) = psVar7;
      }
    }
  }
  return param_1;
}


