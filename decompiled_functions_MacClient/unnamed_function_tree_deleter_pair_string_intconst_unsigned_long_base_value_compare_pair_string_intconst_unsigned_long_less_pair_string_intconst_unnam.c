/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>::find_or_insert<std::pair<std::string,int>const,unsigned_long>
 * Entry: 00845dec
 * Naming: semantic
 */


/* std::__base_value_compare& std::__tree_deleter<std::pair<std::pair<std::string, int> const,
   unsigned long>, std::__base_value_compare<std::pair<std::string, int> const, unsigned long,
   std::less<std::pair<std::string, int> const> >, std::allocator<std::__base_value_compare>
   >::find_or_insert<std::pair<std::string, int> const, unsigned long>(std::pair<std::string, int>
   const&) */

__base_value_compare * __thiscall
std::
__tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
::find_or_insert<std::pair<std::string,int>const,unsigned_long>
          (__tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
           *this,pair *param_1)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  string *this_00;
  longlong lVar4;
  int iVar5;
  undefined1 local_40;
  undefined1 local_3f [3];
  int local_3c;
  string asStack_38 [12];
  undefined4 local_2c;
  undefined4 local_28;
  
  uVar3 = __ZNSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE9find_leafIS2_EEPNSK_4nodeERKT_RSO_Ru7__bool8ST_
                    (this,param_1,&local_3c,&local_40,local_3f);
  iVar5 = local_3c;
  if (local_3c != 0) {
    this_00 = (string *)(local_3c + 0xc);
    bVar2 = true;
    lVar4 = string::compare(this_00,(string *)param_1);
    if (-1 < lVar4 << 0x20) {
      bVar1 = false;
      lVar4 = string::compare((string *)param_1,this_00);
      if ((-1 < lVar4 << 0x20) && (*(int *)(iVar5 + 0x18) < *(int *)(param_1 + 0xc))) {
        bVar1 = true;
      }
      if (!bVar1) {
        bVar2 = false;
      }
    }
    if (!bVar2) goto LAB_00845edc;
  }
  string::string(asStack_38,(string *)param_1);
  local_2c = *(undefined4 *)(param_1 + 0xc);
  local_28 = DAT_00919520;
  iVar5 = __ZNSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE14insert_node_atEPNSK_4nodeEu7__bool8u7__bool8RKS4_
                    (this,uVar3,local_40,local_3f[0],asStack_38);
  string::~string(asStack_38);
  local_3c = iVar5;
LAB_00845edc:
  return (__base_value_compare *)(local_3c + 0xc);
}


