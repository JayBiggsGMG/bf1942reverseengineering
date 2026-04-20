// Original: checkForAnyXpackGUID
// Cleaned: checkForAnyXpackGUID
// Address: 0x080DCF40


/* dice::bf::XpackUtils::checkForAnyXpackGUID(char const*) */

undefined4 dice::bf::XpackUtils::checkForAnyXpackGUID(char *param_1)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 in_CF;
  undefined1 in_ZF;
  
  iVar1 = 0x25;
  pbVar2 = (byte *)param_1;
  pbVar3 = &DAT_0866ec80;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    in_CF = *pbVar2 < *pbVar3;
    in_ZF = *pbVar2 == *pbVar3;
    pbVar2 = pbVar2 + 1;
    pbVar3 = pbVar3 + 1;
  } while ((bool)in_ZF);
  if (!(bool)in_ZF) {
    iVar1 = 0x25;
    pbVar2 = &DAT_0866ecc0;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      in_CF = (byte)*param_1 < *pbVar2;
      in_ZF = *param_1 == *pbVar2;
      param_1 = param_1 + 1;
      pbVar2 = pbVar2 + 1;
    } while ((bool)in_ZF);
    if ((!(bool)in_CF && !(bool)in_ZF) != (bool)in_CF) {
      return 0;
    }
  }
  return 1;
}

