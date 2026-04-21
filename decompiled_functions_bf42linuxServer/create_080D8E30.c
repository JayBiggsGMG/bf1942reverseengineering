// Original: create
// Cleaned: create
// Address: 0x080D8E30


/* dice::ref2::SmartItf<dice::ref2::io::IFileManager,
   &dice::ref2::io::IID_IFileManager>::create(unsigned int) */

bool __thiscall
dice::ref2::SmartItf<dice::ref2::io::IFileManager,&dice::ref2::io::IID_IFileManager>::create
          (SmartItf<dice::ref2::io::IFileManager,&dice::ref2::io::IID_IFileManager> *this,
          uint param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  iVar2 = (**(code **)(*classManager + 0x28))(classManager,param_1,io::IID_IFileManager,0);
  *(int *)this = iVar2;
  return iVar2 != 0;
}

