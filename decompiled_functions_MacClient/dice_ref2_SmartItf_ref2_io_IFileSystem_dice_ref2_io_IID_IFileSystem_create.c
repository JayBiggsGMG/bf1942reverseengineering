/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::io::IFileSystem,dice::ref2::io::IID_IFileSystem>::create
 * Entry: 008c7834
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::io::IFileSystem,
   dice::ref2::io::IID_IFileSystem>::create(unsigned int) */

ulonglong __thiscall
dice::ref2::SmartItf<dice::ref2::io::IFileSystem,dice::ref2::io::IID_IFileSystem>::create
          (SmartItf<dice::ref2::io::IFileSystem,dice::ref2::io::IID_IFileSystem> *this,uint param_1)

{
  ulonglong uVar1;
  
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  uVar1 = (**(code **)(*classManager + 0x28))(classManager,param_1,0x501611fe,0);
  *(int *)this = (int)uVar1;
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


