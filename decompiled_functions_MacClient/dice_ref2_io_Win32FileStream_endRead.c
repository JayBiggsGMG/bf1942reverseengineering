/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::endRead
 * Entry: 0028c6e4
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::endRead(dice::ref2::io::IAsyncResult*) */

undefined4 __thiscall
dice::ref2::io::Win32FileStream::endRead(Win32FileStream *this,IAsyncResult *param_1)

{
  char cVar2;
  int iVar1;
  longlong lVar3;
  undefined4 local_20 [8];
  
  lVar3 = (longlong)(int)param_1;
  if (param_1[8] == (IAsyncResult)0x0) {
    local_20[0] = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    cVar2 = (**(code **)(*(int *)param_1 + 0xc))(lVar3);
    if (cVar2 == '\0') {
      (**(code **)(*(int *)param_1 + 0x10))(lVar3,100000);
    }
    this[0x18] = (Win32FileStream)0x0;
    local_20[0] = 0;
    iVar1 = _GetOverlappedResult(*(undefined4 *)(this + 0x14),lVar3 + 0x10,local_20,1);
    if (iVar1 == 0) {
      local_20[0] = 0;
    }
  }
  return local_20[0];
}


