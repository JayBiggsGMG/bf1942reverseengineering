// Original: makefn
// Cleaned: makefn
// Address: 0x080E0E60


/* stPbSv::makefn(char*, char*) */

char * __regparm2 stPbSv::makefn(char *param_1,char *param_2)

{
  code *pcVar1;
  int iVar2;
  FILE *pFVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  char *extraout_EDX;
  char *__s2;
  int in_stack_00000004;
  char *in_stack_00000008;
  char *in_stack_0000000c;
  char local_52c [512];
  char local_32c [508];
  char acStack_130 [4];
  uint local_12c [71];
  
  if (*(char *)(in_stack_00000004 + 0x34) == '\0') {
    if (*(code **)(in_stack_00000004 + 0x140) == (code *)0x0) {
      pcVar1 = (code *)0x0;
    }
    else {
      puVar4 = (uint *)(in_stack_00000004 + 0x34);
      *(undefined4 *)(in_stack_00000004 + 0x34) = 0x685f7366;
      *(undefined4 *)(in_stack_00000004 + 0x38) = 0x70656d6f;
      *(undefined4 *)(in_stack_00000004 + 0x3c) = 0x687461;
      (**(code **)(in_stack_00000004 + 0x140))(0x67,puVar4,param_2,param_2);
      puVar6 = puVar4;
      if ((*(char *)(in_stack_00000004 + 0x34) != '\0') ||
         (getcwd((char *)puVar4,0xfb), *(char *)(in_stack_00000004 + 0x34) != '\0')) {
        do {
          puVar5 = puVar6;
          puVar6 = puVar5 + 1;
          uVar7 = *puVar5 + 0xfefefeff & (*puVar5 ^ 0xffffffff);
          uVar8 = uVar7 & 0x80808080;
        } while (uVar8 == 0);
        if ((uVar7 & 0x8080) == 0) {
          uVar8 = uVar8 >> 0x10;
          puVar6 = (uint *)((int)puVar5 + 6);
        }
        if (*(char *)((int)puVar6 +
                     in_stack_00000004 +
                     ((0x30 - (uint)CARRY1((byte)uVar8,(byte)uVar8)) - (int)puVar4)) != '/') {
          strcat((char *)puVar4,"/");
        }
      }
      strcat((char *)puVar4,"pb/");
      pcVar1 = *(code **)(in_stack_00000004 + 0x140);
      param_2 = extraout_EDX;
    }
    __s2 = (char *)(in_stack_00000004 + 0x34);
    if (pcVar1 != (code *)0x0) {
      local_12c[0] = 0x625f7366;
      local_12c[1] = 0x70657361;
      local_12c[2] = 0x687461;
      (*pcVar1)(0x67,local_12c,param_2,param_2);
    }
    puVar4 = local_12c;
    do {
      puVar6 = puVar4;
      puVar4 = puVar6 + 1;
      uVar7 = *puVar6 + 0xfefefeff & (*puVar6 ^ 0xffffffff);
      uVar8 = uVar7 & 0x80808080;
    } while (uVar8 == 0);
    if ((uVar7 & 0x8080) == 0) {
      uVar8 = uVar8 >> 0x10;
      puVar4 = (uint *)((int)puVar6 + 6);
    }
    if (*(char *)((int)puVar4 +
                 (int)(acStack_130 + (-(int)local_12c - (uint)CARRY1((byte)uVar8,(byte)uVar8)))) !=
        '/') {
      strcat((char *)local_12c,"/");
    }
    strcat((char *)local_12c,"pb/");
    iVar2 = strcasecmp((char *)local_12c,__s2);
    if (((iVar2 != 0) && ((char)local_12c[0] != '\0')) &&
       (*(char *)(in_stack_00000004 + 0x34) != '\0')) {
      mkdir(__s2,0x1ff);
      strcpy(local_52c,__s2);
      strcat(local_52c,"pbsv.so");
      pFVar3 = fopen(local_52c,"rb");
      if (pFVar3 == (FILE *)0x0) {
        strcpy(local_32c,(char *)local_12c);
        strcat(local_32c,"pbsv.so");
        PbCopyFile(local_32c,local_52c,0);
      }
      else {
        fclose(pFVar3);
      }
      strcpy(local_32c,__s2);
      strcat(local_32c,"pbcl.so");
      pFVar3 = fopen(local_32c,"rb");
      if (pFVar3 == (FILE *)0x0) {
        strcpy(local_52c,(char *)local_12c);
        strcat(local_52c,"pbcl.so");
        PbCopyFile(local_52c,local_32c,0);
      }
      else {
        fclose(pFVar3);
      }
      strcpy(local_32c,__s2);
      strcat(local_32c,"pbag.so");
      pFVar3 = fopen(local_32c,"rb");
      if (pFVar3 == (FILE *)0x0) {
        strcpy(local_52c,(char *)local_12c);
        strcat(local_52c,"pbag.so");
        PbCopyFile(local_52c,local_32c,0);
      }
      else {
        fclose(pFVar3);
      }
    }
  }
  strcpy(in_stack_00000008,(char *)(in_stack_00000004 + 0x34));
  strcat(in_stack_00000008,in_stack_0000000c);
  return in_stack_00000008;
}

