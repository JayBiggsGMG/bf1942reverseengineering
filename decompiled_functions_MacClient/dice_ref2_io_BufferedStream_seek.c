/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BufferedStream::seek
 * Entry: 00285664
 * Naming: semantic
 */


/* dice::ref2::io::BufferedStream::seek(dice::ref2::io::SeekOrigin, int) */

undefined8 __thiscall
dice::ref2::io::BufferedStream::seek(BufferedStream *this,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 local_20 [8];
  
  flushWrite(this);
  if (*(int *)(this + 0x14) == 0) {
    uVar1 = 0;
  }
  else {
    *(undefined4 *)(this + 0x20) = 0;
    if ((int)param_2 == 1) {
      uVar1 = (**(code **)(*(int *)this + 0x48))(this);
      cVar2 = calcSeek(param_2,param_3,uVar1,local_20);
      if (cVar2 == '\0') {
        uVar1 = 0;
      }
      else {
        uVar1 = (**(code **)(**(int **)(this + 0x14) + 0x28))(*(int **)(this + 0x14),0,local_20[0]);
      }
    }
    else {
      uVar1 = (**(code **)(**(int **)(this + 0x14) + 0x28))(*(int **)(this + 0x14),param_2,param_3);
    }
  }
  return uVar1;
}


