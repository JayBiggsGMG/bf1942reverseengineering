// Original: value_for_key
// Cleaned: for::key
// Address: 0x08115210


undefined1 * value_for_key(char *param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char local_11e [2];
  uint local_11c [67];
  
  valueindex_1 = valueindex_1 ^ 1;
  local_11e[0] = '\\';
  local_11e[1] = '\0';
  strcpy((char *)local_11c,local_11e);
  strcat((char *)local_11c,param_2);
  strcat((char *)local_11c,local_11e);
  pcVar2 = strstr(param_1,(char *)local_11c);
  uVar1 = valueindex_1;
  puVar3 = &DAT_08663f96;
  puVar6 = local_11c;
  if (pcVar2 != (char *)0x0) {
    do {
      puVar5 = puVar6;
      puVar6 = puVar5 + 1;
      uVar8 = *puVar5 + 0xfefefeff & (*puVar5 ^ 0xffffffff);
      uVar9 = uVar8 & 0x80808080;
    } while (uVar9 == 0);
    if ((uVar8 & 0x8080) == 0) {
      uVar9 = uVar9 >> 0x10;
      puVar6 = (uint *)((int)puVar5 + 6);
    }
    pcVar2 = pcVar2 + (int)((int)puVar6 +
                           ((-3 - (uint)CARRY1((byte)uVar9,(byte)uVar9)) - (int)local_11c));
    cVar7 = *pcVar2;
    pcVar10 = value_2 + valueindex_1 * 0x100;
    if (((cVar7 != '\0') && (cVar7 != '\\')) &&
       ((int)(pcVar10 + valueindex_1 * -0x100 + -0x8720fa0) < 200)) {
      iVar4 = 0;
      do {
        pcVar2 = pcVar2 + 1;
        *pcVar10 = cVar7;
        iVar4 = iVar4 + 1;
        pcVar10 = pcVar10 + 1;
        cVar7 = *pcVar2;
        if ((cVar7 == '\0') || (cVar7 == '\\')) break;
      } while (iVar4 < 200);
    }
    *pcVar10 = '\0';
    puVar3 = value_2 + uVar1 * 0x100;
  }
  return puVar3;
}

