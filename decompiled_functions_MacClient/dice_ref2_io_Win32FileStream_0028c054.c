/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::Win32FileStream
 * Entry: 0028c054
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::Win32FileStream(dice::ref2::io::Win32FileStream const&) */

void __thiscall
dice::ref2::io::Win32FileStream::Win32FileStream(Win32FileStream *this,Win32FileStream *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096a7a8;
  *(undefined **)this = &DAT_0096a72c;
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined **)(this + 4) = &DAT_0096a7a8;
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined ***)this = &PTR_addRef_0091a9d0;
  *(undefined ***)(this + 4) = &PTR_addRef_0091aa1c;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (Win32FileStream)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = uVar1;
  open(this,(longlong)(int)param_1 + 0x1c,2,uVar3,uVar2);
  (**(code **)**(undefined4 **)(this + 0x30))();
  return;
}


