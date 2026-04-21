/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::io::IFileManager,dice::ref2::io::IID_IFileManager>::create
 * Entry: 008c76f4
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::io::IFileManager,
   dice::ref2::io::IID_IFileManager>::create(unsigned int) */

ulonglong __thiscall
dice::ref2::SmartItf<dice::ref2::io::IFileManager,dice::ref2::io::IID_IFileManager>::create
          (SmartItf<dice::ref2::io::IFileManager,dice::ref2::io::IID_IFileManager> *this,
          uint param_1)

{
  ulonglong uVar1;
  
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  uVar1 = (**(code **)(*classManager + 0x28))(classManager,param_1,0xcc0146fb,0);
  *(int *)this = (int)uVar1;
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


