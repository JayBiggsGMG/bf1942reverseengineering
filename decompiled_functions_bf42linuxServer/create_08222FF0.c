// Original: create
// Cleaned: create
// Address: 0x08222FF0


/* dice::ref2::SmartItf<dice::ref2::io::IMemStream,
   &dice::ref2::io::IID_IMemStream>::create(unsigned int) */

bool __thiscall
dice::ref2::SmartItf<dice::ref2::io::IMemStream,&dice::ref2::io::IID_IMemStream>::create
          (SmartItf<dice::ref2::io::IMemStream,&dice::ref2::io::IID_IMemStream> *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  iVar2 = (**(code **)(*classManager + 0x28))(classManager,param_1,io::IID_IMemStream,0);
  *(int *)this = iVar2;
  return iVar2 != 0;
}

