/*
 * Program: Battlefield 1942
 * Function: ___strerror
 * Entry: 0079b8b8
 * Naming: semantic
 */


undefined8 ___strerror(undefined4 param_1,undefined8 param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)param_2;
  switch(param_1) {
  case 0:
    _strcpy(pcVar1,"No error detected");
    break;
  case 1:
    _strcpy(pcVar1,"Operation not permitted");
    break;
  case 2:
    _strcpy(pcVar1,"No such file or directory");
    break;
  case 3:
    _strcpy(pcVar1,"No such process");
    break;
  case 4:
    _strcpy(pcVar1,"Interrupted system call");
    break;
  case 5:
    _strcpy(pcVar1,"Input/output error");
    break;
  case 6:
    _strcpy(pcVar1,"Device not configured");
    break;
  case 7:
    _strcpy(pcVar1,"Argument list too long");
    break;
  case 8:
    _strcpy(pcVar1,"Exec format error");
    break;
  case 9:
    _strcpy(pcVar1,"Bad file descriptor");
    break;
  case 10:
    _strcpy(pcVar1,"No child processes");
    break;
  case 0xb:
    _strcpy(pcVar1,"Resource deadlock avoided");
    break;
  case 0xc:
    _strcpy(pcVar1,"Cannot allocate memory");
    break;
  case 0xd:
    _strcpy(pcVar1,"Permission denied");
    break;
  case 0xe:
    _strcpy(pcVar1,"Bad address");
    break;
  default:
    _sprintf(pcVar1,"Unknown Error (%d)");
    break;
  case 0x10:
    _strcpy(pcVar1,"Device busy");
    break;
  case 0x11:
    _strcpy(pcVar1,"File exists");
    break;
  case 0x12:
    _strcpy(pcVar1,"Cross-device link");
    break;
  case 0x13:
    _strcpy(pcVar1,"Operation not supported by device");
    break;
  case 0x14:
    _strcpy(pcVar1,"Not a directory");
    break;
  case 0x15:
    _strcpy(pcVar1,"Is a directory");
    break;
  case 0x16:
    _strcpy(pcVar1,"Invalid argument");
    break;
  case 0x17:
    _strcpy(pcVar1,"Too many open files in system");
    break;
  case 0x18:
    _strcpy(pcVar1,"Too many open files");
    break;
  case 0x19:
    _strcpy(pcVar1,"Inappropriate ioctl for device");
    break;
  case 0x1a:
    _strcpy(pcVar1,"Signal error");
    break;
  case 0x1b:
    _strcpy(pcVar1,"File too large");
    break;
  case 0x1c:
    _strcpy(pcVar1,"No space left on device");
    break;
  case 0x1d:
    _strcpy(pcVar1,"Illegal seek");
    break;
  case 0x1e:
    _strcpy(pcVar1,"Read-only file system");
    break;
  case 0x1f:
    _strcpy(pcVar1,"Too many links");
    break;
  case 0x20:
    _strcpy(pcVar1,"Broken pipe");
    break;
  case 0x21:
    _strcpy(pcVar1,"Numerical argument out of domain");
    break;
  case 0x22:
    _strcpy(pcVar1,"Result too large");
    break;
  case 0x23:
    _strcpy(pcVar1,"Resource temporarily unavailable");
    break;
  case 0x28:
    _strcpy(pcVar1,"File Position Error");
    break;
  case 0x3f:
    _strcpy(pcVar1,"File name too long");
    break;
  case 0x42:
    _strcpy(pcVar1,"Directory not empty");
    break;
  case 0x4d:
    _strcpy(pcVar1,"No locks available");
    break;
  case 0x4e:
    _strcpy(pcVar1,"Function not implemented");
    break;
  case 0x59:
    _sprintf(pcVar1,"Mac OS error  (%d)",___MacOSErrNo);
    break;
  case 0x5a:
    _strcpy(pcVar1,"Wide character encoding error");
    break;
  case 99:
    _strcpy(pcVar1,"Unknown error");
  }
  return param_2;
}


