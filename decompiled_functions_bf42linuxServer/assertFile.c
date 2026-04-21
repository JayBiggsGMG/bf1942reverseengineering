// Original: assertFile
// Cleaned: assertFile
// Address: 0x08057550


/* (anonymous namespace)::assertFile(char const*, (anonymous namespace)::FileAssertMask) */

void (anonymous_namespace)::assertFile(char *param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  char *__format;
  stat local_6c;
  
  iVar1 = __xstat(3,param_1,&local_6c);
  if (iVar1 == 0) {
    pcVar2 = (char *)(local_6c.st_mode & 0xf000);
    if ((pcVar2 == (char *)0x4000) || (pcVar2 = (char *)(param_2 & 1), (char)pcVar2 == '\0')) {
      if (((local_6c.st_mode & 0xf000) == 0x8000) ||
         (pcVar2 = (char *)((param_2 & 0xff ^ 1) & 1), (char)pcVar2 == '\0')) goto LAB_080575a9;
      __format = "sanity check: \'%s\' should be a file, not a directory\n";
    }
    else {
      __format = "sanity check: \'%s\' should be a directory\n";
    }
  }
  else {
    piVar3 = __errno_location();
    pcVar2 = strerror(*piVar3);
    __format = "sanity check: missing \'%s\': %s\n";
  }
  fprintf(stderr,__format,param_1,pcVar2);
  pcVar2 = (char *)exitIfFinal();
LAB_080575a9:
  if (((param_2 & 2) != 0) && ((local_6c.st_mode & 0x40) == 0)) {
    fprintf(stderr,"sanity check: \'%s\' should be executable\n",param_1,pcVar2);
    exitIfFinal();
  }
  return;
}

