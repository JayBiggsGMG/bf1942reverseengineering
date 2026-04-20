/*
 * Program: Battlefield 1942
 * Function: std::ios_base::init
 * Entry: 0079e468
 * Naming: semantic
 */


/* std::ios_base::init(void*) */

void __thiscall std::ios_base::init(ios_base *this,void *param_1)

{
  locale *this_00;
  undefined1 *local_70 [21];
  undefined1 **local_1c;
  
  local_1c = local_70;
  *(void **)(this + 0x24) = param_1;
  this[0x33] = (ios_base)0x0;
  this[0x32] = SUB81((ulonglong)(LZCOUNT(param_1) << 0x20) >> 0x25,0);
  *(undefined2 *)(this + 0x30) = 0x1002;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x28) = 6;
  *(undefined4 *)(this + 0x20) = 0;
  local_70[0] = (undefined1 *)register0x0000000c;
  this_00 = operator_new(8);
  if (this_00 != (locale *)0x0) {
    locale::locale(this_00);
  }
  *(locale **)(this + 0x20) = this_00;
  if (*(int *)(this + 0x20) == 0) {
    this[0x32] = (ios_base)0x1;
  }
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


