// Original: seek
// Cleaned: seek
// Address: 0x08421D10


/* dice::ref2::io::BufferedStream::seek(dice::ref2::io::SeekOrigin, int) */

undefined1 __thiscall
dice::ref2::io::BufferedStream::seek(BufferedStream *this,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 local_14;
  
  flushWrite();
  uVar2 = 0;
  piVar1 = *(int **)(this + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(this + 0x20) = 0;
    if (param_2 == 1) {
      uVar4 = (**(code **)(*(int *)this + 0x48))(this,&local_14,&local_14,&local_14);
      cVar3 = calcSeek(1,param_3,uVar4);
      uVar2 = 0;
      if (cVar3 != '\0') {
        uVar2 = (**(code **)(**(int **)(this + 0x14) + 0x28))
                          (*(int **)(this + 0x14),0,local_14,param_3);
      }
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2,param_3,this);
    }
  }
  return uVar2;
}

