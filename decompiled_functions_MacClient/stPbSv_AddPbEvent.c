/*
 * Program: Battlefield 1942
 * Function: stPbSv::AddPbEvent
 * Entry: 007f03b4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x007f0438) */
/* stPbSv::AddPbEvent(int, int, int, char*, int) */

char * __thiscall
stPbSv::AddPbEvent(stPbSv *this,int param_1,int param_2,int param_3,char *param_4,int param_5)

{
  FILE *pFVar3;
  char *pcVar4;
  undefined8 uVar1;
  ulonglong uVar2;
  undefined4 uVar5;
  char *pcVar6;
  char acStack_420 [512];
  char acStack_220 [544];
  
  if (*(int *)(this + 0x13c) == 0) {
    return (char *)0x0;
  }
  if ((*(int *)(this + 0x138) != 0) || (*(int *)(this + 8) == 0)) {
    if (*(int *)(this + 8) != 0) {
      *(undefined4 *)(this + 0x150) = 0;
      *(undefined4 *)(this + 0x14c) = 0;
      *(undefined4 *)(this + 8) = 0;
      return (char *)0x0;
    }
    UnloadServerDll(this);
    pcVar6 = (char *)makefn(this,acStack_420,"pbsvnew.mac");
    pFVar3 = _fopen(pcVar6,"rb");
    if (pFVar3 != (FILE *)0x0) {
      _fclose(pFVar3);
      pcVar6 = (char *)makefn(this,acStack_420,"pbsvold.mac");
      setRW(pcVar6);
      pcVar6 = (char *)makefn(this,acStack_420,"pbsvold.mac");
      _remove(pcVar6);
      pcVar6 = (char *)makefn(this,acStack_220,"pbsvold.mac");
      pcVar4 = (char *)makefn(this,acStack_420,"pbsv.mac");
      _rename(pcVar4,pcVar6);
      pcVar6 = (char *)makefn(this,acStack_420,"pbsv.mac");
      setRW(pcVar6);
      pcVar6 = (char *)makefn(this,acStack_420,"pbsv.mac");
      _remove(pcVar6);
      pcVar6 = (char *)makefn(this,acStack_220,"pbsv.mac");
      pcVar4 = (char *)makefn(this,acStack_420,"pbsvnew.mac");
      _rename(pcVar4,pcVar6);
    }
    uVar1 = makefn(this,acStack_420,"pbsv.mac");
    uVar2 = _dlopen(uVar1,1);
    *(int *)(this + 8) = (int)uVar2;
    if ((uVar2 & 0xffffffff) == 0) {
      pcVar6 = "PB Error: Server DLL Load Failure";
    }
    else {
      uVar5 = _dlsym(uVar2,"_sa");
      *(undefined4 *)(this + 0x150) = uVar5;
      uVar5 = _dlsym(*(undefined4 *)(this + 8),"_sb");
      *(undefined4 *)(this + 0x14c) = uVar5;
      if ((*(int *)(this + 0x150) == 0) || (*(int *)(this + 0x14c) == 0)) {
        UnloadServerDll(this);
        pcVar6 = "PB Error: Server DLL Get Procedure Failure";
      }
      else {
        pcVar6 = (char *)0x0;
        *(undefined4 *)(this + 0x138) = 0;
      }
    }
    if (pcVar6 != (char *)0x0) {
      if (1 < ((longlong)param_1 - 0x71U & 0xffffffff)) {
        return pcVar6;
      }
      return (char *)0x0;
    }
  }
  pcVar6 = (char *)(**(code **)(this + 0x14c))
                             (this,(longlong)param_1,param_2,param_3,param_4,param_5);
  return pcVar6;
}


