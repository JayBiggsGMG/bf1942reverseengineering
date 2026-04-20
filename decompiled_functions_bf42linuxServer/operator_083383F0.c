// Original: operator<<
// Cleaned: operator
// Address: 0x083383F0


/* maya::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, maya::AwMatrix const&) */

ostream * maya::operator<<(ostream *param_1,AwMatrix *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_14;
  
  std::operator<<(param_1,"[");
  local_14 = 0;
  do {
    if (local_14 != 0) {
      std::operator<<(param_1,", ");
    }
    iVar3 = 0;
    std::operator<<(param_1,"[");
    do {
      if (iVar3 != 0) {
        std::operator<<(param_1,", ");
      }
      iVar2 = iVar3 * 8;
      iVar1 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      std::ostream::operator<<
                (param_1,(double)CONCAT44(*(undefined4 *)(param_2 + iVar2 + local_14 * 0x20 + 4),
                                          *(undefined4 *)(param_2 + iVar1 + local_14 * 0x20)));
    } while (iVar3 < 4);
    std::operator<<(param_1,"]");
    local_14 = local_14 + 1;
  } while (local_14 < 4);
  std::operator<<(param_1,"]");
  return param_1;
}

