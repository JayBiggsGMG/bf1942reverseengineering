// Original: operator<<
// Cleaned: operator
// Address: 0x082109F0


/* dice::ref2::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::OverTimeVec4Distribution const&)
    */

ostream * dice::ref2::operator<<(ostream *param_1,OverTimeVec4Distribution *param_2)

{
  uint uVar1;
  bool bVar2;
  ostream *poVar3;
  int iVar4;
  ulong uVar5;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_2c [28];
  
  uVar5 = 0;
  bVar2 = true;
  do {
    iVar4 = (int)uVar5 >> 5;
    uVar1 = 1 << ((byte)uVar5 & 0x1f);
    if ((((*(uint *)(param_2 + iVar4 * 4 + 0x340) & uVar1) != 0 ||
         (*(uint *)(param_2 + iVar4 * 4 + 0x198) & uVar1) != 0) ||
        (*(uint *)(param_2 + iVar4 * 4 + 0x4e8) & uVar1) != 0) ||
        (*(uint *)(param_2 + iVar4 * 4 + 0x690) & uVar1) != 0) {
      if (!bVar2) {
        std::operator<<(param_1,'|');
      }
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                (local_2c,*(float *)(param_2 + uVar5 * 4 + 4),
                 *(float *)(param_2 + uVar5 * 4 + 0x1ac),*(float *)(param_2 + uVar5 * 4 + 0x354),
                 *(float *)(param_2 + uVar5 * 4 + 0x4fc));
      if (((*(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc) & 8) == 0)) {
        poVar3 = (ostream *)std::ostream::operator<<(param_1,uVar5);
      }
      else {
        poVar3 = (ostream *)std::ostream::operator<<(param_1,uVar5);
      }
      poVar3 = std::operator<<(poVar3,'/');
      operator<<(poVar3,(BaseVector4 *)local_2c);
      bVar2 = false;
    }
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 0x65);
  return param_1;
}

