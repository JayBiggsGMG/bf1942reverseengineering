// Original: __copy<std::pair<dice::ref2::Pos2,float>*,std::pair<dice::ref2::Pos2,float>*>
// Cleaned: Pos2::float
// Address: 0x0853A470


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<dice::ref2::Pos2, float>* std::__copy<std::pair<dice::ref2::Pos2, float>*,
   std::pair<dice::ref2::Pos2, float>*>(std::pair<dice::ref2::Pos2, float>*,
   std::pair<dice::ref2::Pos2, float>*, std::pair<dice::ref2::Pos2, float>*,
   std::random_access_iterator_tag) */

pair * std::__copy<std::pair<dice::ref2::Pos2,float>*,std::pair<dice::ref2::Pos2,float>*>
                 (undefined4 *param_1,int param_2,pair *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (iVar2 = (param_2 - (int)param_1 >> 2) * -0x55555555; 0 < iVar2; iVar2 = iVar2 + -1) {
    *(undefined4 *)param_3 = *param_1;
    *(undefined4 *)(param_3 + 4) = param_1[1];
    puVar1 = param_1 + 2;
    param_1 = param_1 + 3;
    *(undefined4 *)(param_3 + 8) = *puVar1;
    param_3 = param_3 + 0xc;
  }
  return param_3;
}

