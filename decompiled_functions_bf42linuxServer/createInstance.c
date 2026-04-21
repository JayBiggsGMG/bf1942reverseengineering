// Original: createInstance
// Cleaned: createInstance
// Address: 0x0835F020


/* dice::ref2::ClassManager::createInstance(unsigned int, dice::ref2::IBase*) */

undefined4 __thiscall
dice::ref2::ClassManager::createInstance(ClassManager *this,uint param_1,IBase *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_10;
  
  cVar1 = (**(code **)(*(int *)this + 0x18))(this,param_1,&local_10);
  uVar2 = 0;
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*(int *)this + 0x28))(this,local_10,param_1,param_2);
  }
  return uVar2;
}

