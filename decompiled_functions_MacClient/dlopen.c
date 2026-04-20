/*
 * Program: Battlefield 1942
 * Function: _dlopen
 * Entry: 0002f4e0
 * Naming: semantic
 */


int * _dlopen(ulonglong param_1,uint param_2)

{
  int iVar2;
  ulonglong uVar1;
  int *piVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined4 local_90 [2];
  stat local_88;
  
  DAT_0097f7f0 = (char *)0x0;
  if ((param_1 & 0xffffffff) == 0) {
    piVar3 = (int *)&DAT_007e3f98;
  }
  else {
    iVar2 = _stat((char *)param_1,&local_88);
    if (iVar2 == -1) {
      DAT_0097f7f0 = _strerror(*(int *)PTR_DAT_00951754);
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = DAT_0097f7f4;
      if ((param_2 & 0x40) == 0x40) {
LAB_0002f61c:
        if ((param_2 & 0x10) == 0x10) {
          DAT_0097f7f0 = "no existing handle for path RTLD_NOLOAD test";
          piVar3 = (int *)0x0;
        }
        else {
          iVar2 = _NSCreateObjectFileImageFromFile(param_1,local_90);
          if (iVar2 == 1) {
            uVar5 = 2;
            if ((param_2 & 2) == 2) {
              uVar5 = 3;
            }
            uVar1 = _NSLinkModule(local_90[0],param_1,uVar5);
            _NSDestroyObjectFileImage(local_90[0]);
            if ((uVar1 & 0xffffffff) == 0) {
              DAT_0097f7f0 = "NSLinkModule() failed for dlopen()";
              piVar3 = (int *)0x0;
            }
            else if (((param_2 & 8) == 8) && (iVar2 = FUN_0002f464(uVar1), iVar2 == 0)) {
              DAT_0097f7f0 = "can\'t promote handle from RTLD_LOCAL to RTLD_GLOBAL";
              piVar3 = (int *)0x0;
            }
            else {
              piVar3 = _malloc(0x1c);
              if (piVar3 == (int *)0x0) {
                DAT_0097f7f0 = "can\'t allocate memory for the dlopen handle";
                piVar3 = (int *)0x0;
              }
              else {
                *piVar3 = local_88.st_dev;
                piVar3[1] = local_88._4_4_;
                if ((param_2 & 8) == 0) {
                  piVar3[2] = 4;
                }
                else {
                  piVar3[2] = 8;
                }
                piVar3[2] = piVar3[2] | param_2 & 0x1c0;
                piVar3[3] = 1;
                piVar3[4] = (int)uVar1;
                piVar3[5] = 0;
                piVar3[6] = (int)DAT_0097f7f4;
                if (DAT_0097f7f4 != (int *)0x0) {
                  DAT_0097f7f4[5] = (int)piVar3;
                }
                DAT_0097f7f4 = piVar3;
                iVar2 = _NSLookupSymbolInModule(piVar3[4],"__init");
                if (iVar2 != 0) {
                  pcVar4 = (code *)_NSAddressOfSymbol();
                  (*pcVar4)();
                }
              }
            }
          }
          else if (iVar2 == 3) {
            DAT_0097f7f0 = "no object for this architecture";
            piVar3 = (int *)0x0;
          }
          else {
            if (iVar2 < 3) {
              if (0 < iVar2) {
                DAT_0097f7f0 = "not a Mach-O MH_BUNDLE file type";
                return (int *)0x0;
              }
              if (-1 < iVar2) {
                DAT_0097f7f0 = "object file setup failure";
                return (int *)0x0;
              }
            }
            else {
              if (iVar2 == 5) {
                DAT_0097f7f0 = "can\'t read object file";
                return (int *)0x0;
              }
              if (iVar2 < 5) {
                DAT_0097f7f0 = "bad object file format";
                return (int *)0x0;
              }
            }
            DAT_0097f7f0 = "unknown error from NSCreateObjectFileImageFromFile()";
            piVar3 = (int *)0x0;
          }
        }
      }
      else {
        do {
          while( true ) {
            if (piVar3 == (int *)0x0) goto LAB_0002f61c;
            if ((*piVar3 == local_88.st_dev) && (piVar3[1] == local_88._4_4_)) break;
            piVar3 = (int *)piVar3[6];
          }
        } while ((piVar3[2] & 0x40U) == 0x40);
        if (((piVar3[2] & 4U) == 4) && ((param_2 & 8) == 8)) {
          iVar2 = FUN_0002f464(piVar3[4]);
          if (iVar2 == 1) {
            piVar3[2] = piVar3[2] & 0xfffffffbU | 8;
            piVar3[3] = piVar3[3] + 1;
          }
          else {
            DAT_0097f7f0 = "can\'t promote handle from RTLD_LOCAL to RTLD_GLOBAL";
            piVar3 = (int *)0x0;
          }
        }
        else {
          piVar3[3] = piVar3[3] + 1;
        }
      }
    }
  }
  return piVar3;
}


