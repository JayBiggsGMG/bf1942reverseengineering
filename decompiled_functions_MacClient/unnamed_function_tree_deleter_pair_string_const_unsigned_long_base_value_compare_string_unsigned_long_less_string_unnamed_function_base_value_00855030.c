/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>::find_or_insert<std::string,unsigned_long>
 * Entry: 00855030
 * Naming: semantic
 */


/* std::__base_value_compare& std::__tree_deleter<std::pair<std::string const, unsigned long>,
   std::__base_value_compare<std::string, unsigned long, std::less<std::string > >,
   std::allocator<std::__base_value_compare> >::find_or_insert<std::string, unsigned
   long>(std::string const&) */

__base_value_compare * __thiscall
std::
__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
::find_or_insert<std::string,unsigned_long>
          (__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           *this,string *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 local_30;
  undefined1 local_2f [3];
  int local_2c;
  string asStack_28 [12];
  undefined4 local_1c;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE9find_leafISsEEPNS9_4nodeERKT_RSN_Ru7__bool8SS_
                    (this,param_1,&local_2c,&local_30,local_2f);
  if ((local_2c == 0) || (iVar2 = string::compare((string *)(local_2c + 0xc),param_1), iVar2 < 0)) {
    string::string(asStack_28,param_1);
    local_1c = DAT_0091c600;
    iVar2 = __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE14insert_node_atEPNS9_4nodeEu7__bool8u7__bool8RKS3_
                      (this,uVar1,local_30,local_2f[0],asStack_28);
    string::~string(asStack_28);
    local_2c = iVar2;
  }
  return (__base_value_compare *)(local_2c + 0xc);
}


