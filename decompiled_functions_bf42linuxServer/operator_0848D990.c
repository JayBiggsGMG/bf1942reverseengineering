// Original: operator<<
// Cleaned: operator
// Address: 0x0848D990


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::ai::Brush const&) */

ostream * dice::bf::ai::operator<<(ostream *param_1,Brush *param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_150;
  
  local_150 = 0;
  if (*(int *)(param_2 + 4) != 0) {
    do {
      uVar4 = 0;
      uVar3 = *(uint *)param_2;
      uVar2 = 0;
      if (uVar3 != 0) {
        do {
          uVar3 = uVar3 * local_150 + uVar4;
          if ((*(uint *)(*(int *)(param_2 + 0xc) + (uVar3 >> 5) * 4) & 1 << ((byte)uVar3 & 0x1f)) ==
              0) {
            pcVar1 = "-";
          }
          else {
            pcVar1 = "*";
          }
          uVar4 = uVar4 + 1;
          std::operator<<(param_1,pcVar1);
          uVar2 = *(uint *)param_2;
          uVar3 = uVar2;
        } while (uVar4 < uVar2);
      }
      if (local_150 != uVar2 - 1) {
        std::operator<<(param_1,"/");
      }
      local_150 = local_150 + 1;
    } while (local_150 < *(uint *)(param_2 + 4));
  }
  return param_1;
}

