// Original: operator<<
// Cleaned: operator
// Address: 0x08338880


/* maya::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, maya::AwPoint const&) */

ostream * maya::operator<<(ostream *param_1,AwPoint *param_2)

{
  ostream *poVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  uVar12 = *(undefined4 *)(param_2 + 0x1c);
  uVar11 = *(undefined4 *)(param_2 + 0x18);
  pcVar10 = ", ";
  uVar9 = *(undefined4 *)(param_2 + 0x14);
  uVar8 = *(undefined4 *)(param_2 + 0x10);
  pcVar7 = ", ";
  uVar6 = *(undefined4 *)(param_2 + 0xc);
  uVar5 = *(undefined4 *)(param_2 + 8);
  pcVar4 = ", ";
  uVar3 = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)param_2;
  poVar1 = std::operator<<(param_1,"[");
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,(double)CONCAT44(uVar3,uVar2));
  poVar1 = std::operator<<(poVar1,pcVar4);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,(double)CONCAT44(uVar6,uVar5));
  poVar1 = std::operator<<(poVar1,pcVar7);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,(double)CONCAT44(uVar9,uVar8));
  poVar1 = std::operator<<(poVar1,pcVar10);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,(double)CONCAT44(uVar12,uVar11));
  std::operator<<(poVar1,"]");
  return param_1;
}

