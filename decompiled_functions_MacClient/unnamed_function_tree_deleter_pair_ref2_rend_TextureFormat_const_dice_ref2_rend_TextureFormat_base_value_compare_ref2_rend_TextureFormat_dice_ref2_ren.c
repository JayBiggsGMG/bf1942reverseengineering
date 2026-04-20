/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>,std::__base_value_compare<dice::ref2::rend::TextureFormat,dice::ref2::rend::TextureFormat,std::less<dice::ref2::rend::TextureFormat>>,std::allocator<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>>>::find_or_insert<dice::ref2::rend::TextureFormat,dice::ref2::rend::TextureFormat>
 * Entry: 0083d464
 * Naming: semantic
 */


/* std::pair<dice::ref2::rend::TextureFormat const, dice::ref2::rend::TextureFormat>&
   std::__tree_deleter<std::pair<dice::ref2::rend::TextureFormat const,
   dice::ref2::rend::TextureFormat>, std::__base_value_compare<dice::ref2::rend::TextureFormat,
   dice::ref2::rend::TextureFormat, std::less<dice::ref2::rend::TextureFormat> >,
   std::allocator<std::pair<dice::ref2::rend::TextureFormat const, dice::ref2::rend::TextureFormat>
   > >::find_or_insert<dice::ref2::rend::TextureFormat,
   dice::ref2::rend::TextureFormat>(dice::ref2::rend::TextureFormat const&) */

pair * __thiscall
std::
__tree_deleter<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>,std::__base_value_compare<dice::ref2::rend::TextureFormat,dice::ref2::rend::TextureFormat,std::less<dice::ref2::rend::TextureFormat>>,std::allocator<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>>>
::find_or_insert<dice::ref2::rend::TextureFormat,dice::ref2::rend::TextureFormat>
          (__tree_deleter<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>,std::__base_value_compare<dice::ref2::rend::TextureFormat,dice::ref2::rend::TextureFormat,std::less<dice::ref2::rend::TextureFormat>>,std::allocator<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>>>
           *this,TextureFormat *param_1)

{
  undefined8 uVar1;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKN4dice4ref24rend13TextureFormatES4_ESt20__base_value_compareIS4_S4_St4lessIS4_EESaIS6_EE9find_leafIS4_EEPNSM_4nodeERKT_RSQ_Ru7__bool8SV_
                    (this,param_1,&local_1c,&local_20,local_1f);
  if ((local_1c == 0) || (*(int *)(local_1c + 0xc) < *(int *)param_1)) {
    local_18 = *(undefined4 *)param_1;
    local_14 = DAT_009144b4;
    local_1c = __ZNSt14__tree_deleterISt4pairIKN4dice4ref24rend13TextureFormatES4_ESt20__base_value_compareIS4_S4_St4lessIS4_EESaIS6_EE14insert_node_atEPNSM_4nodeEu7__bool8u7__bool8RKS6_
                         (this,uVar1,local_20,local_1f[0],&local_18);
  }
  return (pair *)(local_1c + 0xc);
}


