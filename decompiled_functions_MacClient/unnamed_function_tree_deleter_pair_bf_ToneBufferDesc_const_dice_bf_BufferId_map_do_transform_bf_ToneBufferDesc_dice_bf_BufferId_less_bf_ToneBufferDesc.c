/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>,std::__map_do_transform<dice::bf::ToneBufferDesc,dice::bf::BufferId,std::less<dice::bf::ToneBufferDesc>,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>>::find_or_insert<dice::bf::ToneBufferDesc,dice::bf::BufferId>
 * Entry: 008878c4
 * Naming: semantic
 */


/* std::pair<dice::bf::ToneBufferDesc const, dice::bf::BufferId>&
   std::__tree_deleter<std::pair<dice::bf::ToneBufferDesc const, dice::bf::BufferId>,
   std::__map_do_transform<dice::bf::ToneBufferDesc, dice::bf::BufferId,
   std::less<dice::bf::ToneBufferDesc>, std::allocator<std::pair<dice::bf::ToneBufferDesc const,
   dice::bf::BufferId> >, (__bool8)0>::value_compare,
   std::allocator<std::pair<dice::bf::ToneBufferDesc const, dice::bf::BufferId> >
   >::find_or_insert<dice::bf::ToneBufferDesc, dice::bf::BufferId>(dice::bf::ToneBufferDesc const&)
    */

pair * __thiscall
std::
__tree_deleter<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>,std::__map_do_transform<dice::bf::ToneBufferDesc,dice::bf::BufferId,std::less<dice::bf::ToneBufferDesc>,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>>
::find_or_insert<dice::bf::ToneBufferDesc,dice::bf::BufferId>
          (__tree_deleter<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>,std::__map_do_transform<dice::bf::ToneBufferDesc,dice::bf::BufferId,std::less<dice::bf::ToneBufferDesc>,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>>
           *this,ToneBufferDesc *param_1)

{
  undefined8 uVar1;
  char cVar3;
  int iVar2;
  undefined1 local_30;
  undefined1 local_2f [3];
  int local_2c;
  string asStack_28 [12];
  ToneBufferDesc local_1c;
  ToneBufferDesc local_1b;
  ToneBufferDesc local_1a;
  undefined4 local_18;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKN4dice2bf14ToneBufferDescENS2_8BufferIdEENSt18__map_do_transformIS3_S5_St4lessIS3_ESaIS6_ELu7__bool80EE13value_compareESaIS6_EE9find_leafIS3_EEPNSO_4nodeERKT_RSS_Ru7__bool8SX_
                    (this,param_1,&local_2c,&local_30,local_2f);
  if ((local_2c == 0) ||
     (cVar3 = dice::bf::operator<((ToneBufferDesc *)(local_2c + 0xc),param_1), cVar3 != '\0')) {
    string::string(asStack_28,(string *)param_1);
    local_1c = param_1[0xc];
    local_1b = param_1[0xd];
    local_1a = param_1[0xe];
    local_18 = 0;
    iVar2 = __ZNSt14__tree_deleterISt4pairIKN4dice2bf14ToneBufferDescENS2_8BufferIdEENSt18__map_do_transformIS3_S5_St4lessIS3_ESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14insert_node_atEPNSO_4nodeEu7__bool8u7__bool8RKS6_
                      (this,uVar1,local_30,local_2f[0],asStack_28);
    string::~string(asStack_28);
    local_2c = iVar2;
  }
  return (pair *)(local_2c + 0xc);
}


