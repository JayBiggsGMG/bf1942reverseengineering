// Original: __copy_backward<std::pair<dice::ref2::world::IObject*,float>*,std::pair<dice::ref2::world::IObject*,float>*>
// Cleaned: IObject::float
// Address: 0x08329D20


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<dice::ref2::world::IObject*, float>*
   std::__copy_backward<std::pair<dice::ref2::world::IObject*, float>*,
   std::pair<dice::ref2::world::IObject*, float>*>(std::pair<dice::ref2::world::IObject*, float>*,
   std::pair<dice::ref2::world::IObject*, float>*, std::pair<dice::ref2::world::IObject*, float>*,
   std::random_access_iterator_tag) */

pair * std::
       __copy_backward<std::pair<dice::ref2::world::IObject*,float>*,std::pair<dice::ref2::world::IObject*,float>*>
                 (int param_1,undefined4 *param_2,pair *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)param_2 - param_1 >> 3;
  for (; 0 < iVar2; iVar2 = iVar2 + -1) {
    uVar1 = param_2[-2];
    *(undefined4 *)(param_3 + -4) = param_2[-1];
    *(undefined4 *)(param_3 + -8) = uVar1;
    param_2 = param_2 + -2;
    param_3 = param_3 + -8;
  }
  return param_3;
}

