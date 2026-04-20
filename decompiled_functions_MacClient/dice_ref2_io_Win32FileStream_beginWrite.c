/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::beginWrite
 * Entry: 0028c798
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::beginWrite(void const*, unsigned int, unsigned int) */

int * __thiscall
dice::ref2::io::Win32FileStream::beginWrite
          (Win32FileStream *this,void *param_1,uint param_2,uint param_3)

{
  int *piVar3;
  int iVar4;
  undefined8 uVar1;
  char cVar5;
  longlong lVar2;
  
  if (param_3 == 0) {
    piVar3 = (int *)0x0;
  }
  else if (*(int *)(this + 0xc) == 0) {
    piVar3 = (int *)0x0;
  }
  else if ((*(uint *)(this + 0x2c) & 1) == 0) {
    uVar1 = (**(code **)(*(int *)this + 0x2c))();
    cVar5 = (**(code **)(*(int *)this + 0x28))(this,0,param_2);
    if (cVar5 == '\0') {
      piVar3 = (int *)0x0;
    }
    else {
      lVar2 = (**(code **)(*(int *)this + 0x10))(this,param_1,param_3);
      if (lVar2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        cVar5 = (**(code **)(*(int *)this + 0x28))(this,0,uVar1);
        if (cVar5 == '\0') {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)Win32FileAsyncResult::createNonAsync((uint)lVar2);
        }
      }
    }
  }
  else {
    piVar3 = (int *)Win32FileAsyncResult::createOverlapped(param_2);
    iVar4 = _WriteFile(*(undefined4 *)(this + 0x14),param_1,param_3,0,piVar3 + 4);
    if ((iVar4 == 0) && (iVar4 = _GetLastError(), iVar4 != 0x3e5)) {
      (**(code **)(*piVar3 + 4))(piVar3);
      piVar3 = (int *)0x0;
    }
  }
  return piVar3;
}


