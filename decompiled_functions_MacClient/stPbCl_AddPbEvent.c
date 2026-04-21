/*
 * Program: Battlefield 1942
 * Function: stPbCl::AddPbEvent
 * Entry: 007eef58
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x007eeff0) */
/* stPbCl::AddPbEvent(int, int, char*, int) */

char * __thiscall stPbCl::AddPbEvent(stPbCl *this,int param_1,int param_2,char *param_3,int param_4)

{
  FILE *pFVar3;
  char *pcVar4;
  undefined8 uVar1;
  ulonglong uVar2;
  undefined4 uVar5;
  char *pcVar6;
  char acStack_420 [512];
  char acStack_220 [544];
  
  if (*(int *)(this + 0x178) == 0) {
    return (char *)0x0;
  }
  if ((*(int *)(this + 0x10) != 0) || (*(int *)(this + 8) == 0)) {
    if (*(int *)(this + 8) != 0) {
      *(undefined4 *)(this + 0x18c) = 0;
      *(undefined4 *)(this + 0x188) = 0;
      *(undefined4 *)(this + 0x198) = 0;
      *(undefined4 *)(this + 0x19c) = 0;
      *(undefined4 *)(this + 0x1a0) = 0;
      if (*(int *)(this + 8) != 0) {
        *(undefined4 *)(this + 8) = 0;
      }
      return (char *)0x0;
    }
    UnloadClientDll(this);
    pcVar6 = (char *)makefn(this,acStack_420,"pbclnew.mac");
    pFVar3 = _fopen(pcVar6,"rb");
    if (pFVar3 != (FILE *)0x0) {
      _fclose(pFVar3);
      pcVar6 = (char *)makefn(this,acStack_420,"pbclold.mac");
      setRW(pcVar6);
      pcVar6 = (char *)makefn(this,acStack_420,"pbclold.mac");
      _remove(pcVar6);
      pcVar6 = (char *)makefn(this,acStack_220,"pbclold.mac");
      pcVar4 = (char *)makefn(this,acStack_420,"pbcl.mac");
      _rename(pcVar4,pcVar6);
      pcVar6 = (char *)makefn(this,acStack_420,"pbcl.mac");
      setRW(pcVar6);
      pcVar6 = (char *)makefn(this,acStack_420,"pbcl.mac");
      _remove(pcVar6);
      pcVar6 = (char *)makefn(this,acStack_220,"pbcl.mac");
      pcVar4 = (char *)makefn(this,acStack_420,"pbclnew.mac");
      _rename(pcVar4,pcVar6);
    }
    uVar1 = makefn(this,acStack_420,"pbcl.mac");
    uVar2 = _dlopen(uVar1,1);
    *(int *)(this + 8) = (int)uVar2;
    if ((uVar2 & 0xffffffff) == 0) {
      pcVar6 = "PB Error: Client DLL Load Failure";
    }
    else {
      uVar5 = _dlsym(uVar2,"_ca");
      *(undefined4 *)(this + 0x18c) = uVar5;
      uVar5 = _dlsym(*(undefined4 *)(this + 8),"_cb");
      *(undefined4 *)(this + 0x188) = uVar5;
      if ((*(int *)(this + 0x18c) == 0) || (*(int *)(this + 0x188) == 0)) {
        UnloadClientDll(this);
        pcVar6 = "PB Error: Client DLL Get Procedure Failure";
      }
      else {
        pcVar6 = (char *)0x0;
        *(undefined4 *)(this + 0x10) = 0;
      }
    }
    if (pcVar6 != (char *)0x0) {
      if (1 < ((longlong)param_1 - 0x71U & 0xffffffff)) {
        return pcVar6;
      }
      return (char *)0x0;
    }
  }
  pcVar6 = (char *)(**(code **)(this + 0x188))(this,(longlong)param_1,param_2,param_3,param_4);
  return pcVar6;
}


