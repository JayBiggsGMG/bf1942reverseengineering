/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::File::open
 * Entry: 002a0f68
 * Naming: semantic
 */


/* dice::ref2::io::File::open(std::string const&, dice::ref2::io::FileMode,
   dice::ref2::io::FileAccess, unsigned int) */

ulonglong __thiscall
dice::ref2::io::File::open
          (File *this,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  ulonglong uVar1;
  
  close(this);
  uVar1 = (**(code **)(*fileManager + 0xc))(fileManager,param_2,param_3,param_4,param_5);
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
    *(undefined4 *)this = 0;
  }
  *(int *)this = (int)uVar1;
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


