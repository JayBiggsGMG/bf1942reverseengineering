// Original: gz_open
// Cleaned: gz::open
// Address: 0x080FCE70


undefined4 * gz_open(char *param_1,char *param_2,char *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  size_t sVar4;
  char *__dest;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  FILE *__stream;
  long lVar8;
  char *extraout_ECX;
  char *pcVar9;
  char *__modes;
  char *pcVar10;
  char *pcVar11;
  char *local_74;
  int local_70;
  char local_6c [80];
  char local_1c [12];
  
  pcVar9 = local_6c;
  local_70 = -1;
  local_74 = (char *)0x0;
  if (param_1 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  if (param_2 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar2 = malloc(100);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar2[8] = 0;
  pcVar11 = (char *)0x0;
  puVar2[9] = 0;
  pcVar10 = (char *)0x0;
  puVar2[10] = 0;
  __modes = (char *)0x0;
  puVar2[0x11] = 0;
  *puVar2 = 0;
  puVar2[0x12] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[1] = 0;
  puVar2[0x10] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  uVar3 = crc32(0,0,0,0);
  puVar2[0x14] = 0;
  puVar2[0x16] = 0;
  puVar2[0x13] = uVar3;
  sVar4 = strlen(param_1);
  __dest = malloc(sVar4 + 1);
  puVar2[0x15] = __dest;
  if (__dest != (char *)0x0) {
    __modes = param_1;
    pcVar10 = extraout_ECX;
    pcVar11 = extraout_ECX;
    strcpy(__dest,param_1);
    *(undefined1 *)(puVar2 + 0x17) = 0;
    do {
      cVar1 = *param_2;
      if (cVar1 == 'r') {
        *(undefined1 *)(puVar2 + 0x17) = 0x72;
      }
      if ((cVar1 == 'w') || (cVar1 == 'a')) {
        *(undefined1 *)(puVar2 + 0x17) = 0x77;
      }
      if ((byte)(cVar1 - 0x30U) < 10) {
        local_70 = cVar1 + -0x30;
      }
      else if (cVar1 == 'f') {
        local_74 = (char *)0x1;
      }
      else if (cVar1 == 'h') {
        local_74 = (char *)0x2;
      }
      else {
        *pcVar9 = cVar1;
        pcVar9 = pcVar9 + 1;
      }
      param_2 = param_2 + 1;
    } while ((cVar1 != '\0') && (pcVar9 != local_1c));
    if (*(char *)(puVar2 + 0x17) != '\0') {
      if (*(char *)(puVar2 + 0x17) == 'w') {
        pcVar11 = (char *)0x38;
        pcVar10 = "1.1.3";
        iVar6 = deflateInit2_(puVar2,local_70,8,0xfffffff1,8,local_74,"1.1.3",0x38);
        pvVar5 = malloc(0x4000);
        puVar2[0x12] = pvVar5;
        puVar2[3] = pvVar5;
        __modes = local_74;
        if (iVar6 != 0) goto LAB_080fd080;
        param_2 = (char *)0x0;
      }
      else {
        uVar3 = 0x4000;
        pvVar5 = malloc(0x4000);
        puVar2[0x11] = pvVar5;
        *puVar2 = pvVar5;
        iVar6 = inflateInit2_(puVar2,0xfffffff1,"1.1.3",0x38,uVar3,__modes,pcVar10,pcVar11);
        if (iVar6 != 0) goto LAB_080fd080;
        pvVar5 = (void *)puVar2[0x11];
        local_74 = __modes;
      }
      __modes = local_74;
      if (pvVar5 != (void *)0x0) {
        puVar2[4] = 0x4000;
        piVar7 = __errno_location();
        *piVar7 = 0;
        if ((int)param_3 < 0) {
          __modes = local_6c;
          pcVar11 = param_3;
          __stream = fopen(param_1,__modes);
          param_2 = param_3;
        }
        else {
          __modes = local_6c;
          pcVar11 = param_2;
          __stream = fdopen((int)param_3,__modes);
        }
        puVar2[0x10] = __stream;
        pcVar10 = param_2;
        if (__stream != (FILE *)0x0) {
          if (*(char *)(puVar2 + 0x17) == 'w') {
            fprintf(__stream,"%c%c%c%c%c%c%c%c%c%c",gz_magic,DAT_086c4b28,8,0,0,0,0,0,0,3);
            puVar2[0x18] = 10;
            return puVar2;
          }
          check_header(puVar2);
          lVar8 = ftell((FILE *)puVar2[0x10]);
          puVar2[0x18] = lVar8 - puVar2[1];
          return puVar2;
        }
      }
    }
  }
LAB_080fd080:
  destroy(puVar2,__modes,pcVar10,pcVar11);
  return (undefined4 *)0x0;
}

