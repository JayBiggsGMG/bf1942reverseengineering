// Original: LoadServerDll
// Cleaned: LoadServerDll
// Address: 0x080E0C70


/* stPbSv::LoadServerDll() */

char * __regparm2 stPbSv::LoadServerDll(void)

{
  char *pcVar1;
  FILE *__stream;
  undefined4 uVar2;
  int iVar3;
  char *in_EDX;
  char *extraout_EDX;
  char *extraout_EDX_00;
  char *extraout_EDX_01;
  char *extraout_EDX_02;
  char *extraout_EDX_03;
  char *extraout_EDX_04;
  char *extraout_EDX_05;
  char *extraout_EDX_06;
  undefined8 uVar4;
  int in_stack_00000004;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  
  if (*(int *)(in_stack_00000004 + 8) == 0) {
    *(undefined4 *)(in_stack_00000004 + 0x150) = 0;
    *(undefined4 *)(in_stack_00000004 + 0x14c) = 0;
    *(undefined4 *)(in_stack_00000004 + 8) = 0;
    pcVar5 = "rb";
    pcVar1 = (char *)makefn((char *)0x0,in_EDX);
    __stream = fopen(pcVar1,pcVar5);
    pcVar1 = (char *)0x0;
    pcVar5 = extraout_EDX;
    if (__stream != (FILE *)0x0) {
      pcVar1 = (char *)fclose(__stream);
      pcVar1 = (char *)makefn(pcVar1,extraout_EDX_00);
      pcVar1 = (char *)chmod(pcVar1,0x1ff);
      pcVar1 = (char *)makefn(pcVar1,extraout_EDX_01);
      pcVar1 = (char *)::remove(pcVar1);
      uVar4 = makefn(pcVar1,extraout_EDX_02);
      pcVar1 = (char *)uVar4;
      pcVar5 = (char *)makefn(pcVar1,(char *)((ulonglong)uVar4 >> 0x20));
      pcVar1 = (char *)rename(pcVar5,pcVar1);
      pcVar1 = (char *)makefn(pcVar1,extraout_EDX_03);
      pcVar1 = (char *)chmod(pcVar1,0x1ff);
      pcVar1 = (char *)makefn(pcVar1,extraout_EDX_04);
      pcVar1 = (char *)::remove(pcVar1);
      uVar4 = makefn(pcVar1,extraout_EDX_05);
      pcVar1 = (char *)uVar4;
      pcVar5 = (char *)makefn(pcVar1,(char *)((ulonglong)uVar4 >> 0x20));
      pcVar1 = (char *)rename(pcVar5,pcVar1);
      pcVar5 = extraout_EDX_06;
    }
    uVar6 = 1;
    pcVar7 = pcVar1;
    uVar2 = makefn(pcVar1,pcVar5);
    iVar3 = dlopen(uVar2,uVar6,pcVar1,pcVar7);
    *(int *)(in_stack_00000004 + 8) = iVar3;
    if (iVar3 == 0) {
      return "PB Error: Server DLL Load Failure";
    }
    uVar2 = dlsym(*(undefined4 *)(in_stack_00000004 + 8),&DAT_0866ef44,iVar3,iVar3);
    *(undefined4 *)(in_stack_00000004 + 0x150) = uVar2;
    iVar3 = dlsym(*(undefined4 *)(in_stack_00000004 + 8),"sb");
    *(int *)(in_stack_00000004 + 0x14c) = iVar3;
    if ((*(int *)(in_stack_00000004 + 0x150) == 0) || (iVar3 == 0)) {
      *(undefined4 *)(in_stack_00000004 + 0x150) = 0;
      *(undefined4 *)(in_stack_00000004 + 0x14c) = 0;
      if (*(int *)(in_stack_00000004 + 8) != 0) {
        dlclose(*(int *)(in_stack_00000004 + 8));
      }
      *(undefined4 *)(in_stack_00000004 + 8) = 0;
      return "PB Error: Server DLL Get Procedure Failure";
    }
    *(undefined4 *)(in_stack_00000004 + 0x138) = 0;
  }
  return (char *)0x0;
}

