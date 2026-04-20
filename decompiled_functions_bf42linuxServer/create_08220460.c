// Original: create
// Cleaned: create
// Address: 0x08220460


/* dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,
   &dice::ref2::world::IID_ILodSelectorTemplate>::create(unsigned int) */

bool __thiscall
dice::ref2::
SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>::
create(SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>
       *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  iVar2 = (**(code **)(*classManager + 0x28))
                    (classManager,param_1,world::IID_ILodSelectorTemplate,0);
  *(int *)this = iVar2;
  return iVar2 != 0;
}

