// Original: operator<<
// Cleaned: operator
// Address: 0x081EE950


/* dice::ref2::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::OverTimeDistribution const&) */

ostream * dice::ref2::operator<<(ostream *param_1,OverTimeDistribution *param_2)

{
  bool bVar1;
  ostream *poVar2;
  ulong uVar3;
  
  bVar1 = true;
  uVar3 = 0;
  do {
    if ((*(uint *)(param_2 + ((int)uVar3 >> 5) * 4 + 0x198) & 1 << ((byte)uVar3 & 0x1f)) != 0) {
      if (!bVar1) {
        std::operator<<(param_1,'|');
      }
      if (((*(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc) & 8) == 0)) {
        poVar2 = (ostream *)std::ostream::operator<<(param_1,uVar3);
      }
      else {
        poVar2 = (ostream *)std::ostream::operator<<(param_1,uVar3);
      }
      bVar1 = false;
      poVar2 = std::operator<<(poVar2,'/');
      std::ostream::operator<<(poVar2,(double)*(float *)(param_2 + uVar3 * 4 + 4));
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 0x65);
  return param_1;
}

