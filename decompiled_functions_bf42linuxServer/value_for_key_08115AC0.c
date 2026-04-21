// Original: value_for_key
// Cleaned: for::key
// Address: 0x08115AC0


undefined1 * value_for_key(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  char *pcVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_10c;
  
  local_10c._0_2_ = DAT_08671e4c;
  memset((void *)((int)&local_10c + 2),0,0xfe);
  valueindex_1 = valueindex_1 ^ 1;
  strcat((char *)&local_10c,param_2);
  strcat((char *)&local_10c,"\\");
  pcVar3 = strstr(param_1,(char *)&local_10c);
  uVar2 = valueindex_1;
  puVar4 = (undefined1 *)0x0;
  puVar7 = &local_10c;
  if (pcVar3 != (char *)0x0) {
    do {
      puVar6 = puVar7;
      puVar7 = puVar6 + 1;
      uVar8 = *puVar6 + 0xfefefeff & (*puVar6 ^ 0xffffffff);
      uVar9 = uVar8 & 0x80808080;
    } while (uVar9 == 0);
    if ((uVar8 & 0x8080) == 0) {
      uVar9 = uVar9 >> 0x10;
      puVar7 = (uint *)((int)puVar6 + 6);
    }
    pcVar3 = pcVar3 + (int)((int)puVar7 +
                           ((-3 - (uint)CARRY1((byte)uVar9,(byte)uVar9)) - (int)&local_10c));
    pcVar5 = value_2 + valueindex_1 * 0x100;
    cVar1 = *pcVar3;
    while ((cVar1 != '\0' && (cVar1 != '\\'))) {
      pcVar3 = pcVar3 + 1;
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar3;
    }
    *pcVar5 = '\0';
    puVar4 = value_2 + uVar2 * 0x100;
  }
  return puVar4;
}

