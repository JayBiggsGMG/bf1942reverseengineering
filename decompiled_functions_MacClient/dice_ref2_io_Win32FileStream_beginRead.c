/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::beginRead
 * Entry: 0028c53c
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::beginRead(void*, unsigned int, unsigned int) */

int * __thiscall
dice::ref2::io::Win32FileStream::beginRead
          (Win32FileStream *this,void *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  int *piVar4;
  int iVar5;
  undefined8 uVar2;
  char cVar6;
  longlong lVar3;
  
  if (param_3 == 0) {
    piVar4 = (int *)0x0;
  }
  else if (*(int *)(this + 0xc) == 2) {
    piVar4 = (int *)0x0;
  }
  else if (((*(uint *)(this + 0x2c) & 1) == 0) || (param_3 < 0x1f5)) {
    uVar2 = (**(code **)(*(int *)this + 0x2c))(this);
    cVar6 = (**(code **)(*(int *)this + 0x28))(this,0,param_2);
    if (cVar6 == '\0') {
      piVar4 = (int *)0x0;
    }
    else {
      lVar3 = (**(code **)(*(int *)this + 0xc))(this,param_1,param_3);
      if (lVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        cVar6 = (**(code **)(*(int *)this + 0x28))(this,0,uVar2);
        if (cVar6 == '\0') {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)Win32FileAsyncResult::createNonAsync((uint)lVar3);
        }
      }
    }
  }
  else {
    piVar4 = (int *)Win32FileAsyncResult::createOverlapped(param_2);
    this[0x18] = (Win32FileStream)0x1;
    puVar1 = loadStat;
    loadStat[5] = loadStat[5] + param_3;
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
    iVar5 = _ReadFile(*(undefined4 *)(this + 0x14),param_1,param_3,0,piVar4 + 4);
    if ((iVar5 == 0) && (iVar5 = _GetLastError(), iVar5 != 0x3e5)) {
      (**(code **)(*piVar4 + 4))(piVar4);
      piVar4 = (int *)0x0;
    }
  }
  return piVar4;
}


