/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::rend::ISubShaderBuilder,dice::ref2::rend::IID_ISubShaderBuilder>::create
 * Entry: 008c658c
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::rend::ISubShaderBuilder,
   dice::ref2::rend::IID_ISubShaderBuilder>::create(std::string const&) */

ulonglong __thiscall
dice::ref2::SmartItf<dice::ref2::rend::ISubShaderBuilder,dice::ref2::rend::IID_ISubShaderBuilder>::
create(SmartItf<dice::ref2::rend::ISubShaderBuilder,dice::ref2::rend::IID_ISubShaderBuilder> *this,
      string *param_1)

{
  undefined4 uVar1;
  string asStack_20 [32];
  
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  std::string::string(asStack_20,param_1);
  uVar1 = (**(code **)(*classManager + 0x2c))(classManager,asStack_20,0x7a149,0);
  *(undefined4 *)this = uVar1;
  std::string::~string(asStack_20);
  return ((-(ulonglong)*(uint *)this | (ulonglong)*(uint *)this) << 0x20) >> 0x3f;
}


