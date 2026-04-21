// Original: __copy<std::pair<float,dice::ref2::world::IObject*>*,std::pair<float,dice::ref2::world::IObject*>*>
// Cleaned: world::IObject
// Address: 0x081AAAF0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<float, dice::ref2::world::IObject*>* std::__copy<std::pair<float,
   dice::ref2::world::IObject*>*, std::pair<float, dice::ref2::world::IObject*>*>(std::pair<float,
   dice::ref2::world::IObject*>*, std::pair<float, dice::ref2::world::IObject*>*, std::pair<float,
   dice::ref2::world::IObject*>*, std::random_access_iterator_tag) */

pair * std::
       __copy<std::pair<float,dice::ref2::world::IObject*>*,std::pair<float,dice::ref2::world::IObject*>*>
                 (undefined4 *param_1,int param_2,pair *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  for (iVar2 = param_2 - (int)param_1 >> 3; 0 < iVar2; iVar2 = iVar2 + -1) {
    uVar1 = *param_1;
    *(undefined4 *)(param_3 + 4) = param_1[1];
    *(undefined4 *)param_3 = uVar1;
    param_1 = param_1 + 2;
    param_3 = param_3 + 8;
  }
  return param_3;
}

