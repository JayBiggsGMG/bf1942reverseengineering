/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::KeyboardDevice::scan2ascii
 * Entry: 002837c4
 * Naming: semantic
 */


/* dice::ref2::io::KeyboardDevice::scan2ascii(unsigned int, unsigned short*) */

undefined8 __thiscall
dice::ref2::io::KeyboardDevice::scan2ascii(KeyboardDevice *this,uint param_1,ushort *param_2)

{
  undefined8 uVar1;
  int iVar2;
  
  uVar1 = _MapVirtualKeyA(param_1,1);
  if (((int)uVar1 == 0) || (iVar2 = _MapVirtualKeyA(uVar1,2), iVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    *param_2 = 0;
    *(char *)param_2 = (char)iVar2;
    uVar1 = 1;
  }
  return uVar1;
}


