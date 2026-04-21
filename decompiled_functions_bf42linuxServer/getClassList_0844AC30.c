// Original: getClassList
// Cleaned: getClassList
// Address: 0x0844AC30


/* dice::ref2::rend::MiscModule::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall dice::ref2::rend::MiscModule::getClassList(MiscModule *this,vector *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_5c;
  int local_58;
  code *local_54;
  int local_4c [4];
  int local_3c [4];
  undefined4 local_2c;
  int local_28;
  code *local_24;
  
  std::string::string((string *)local_3c,"dice.ref2.rend.RenderView.Standard",(allocator *)local_4c)
  ;
  local_2c = CID_RenderView;
  uVar4 = std::string::string((string *)&local_28,(string *)local_3c);
  local_24 = RenderView::create;
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 == *(undefined4 **)(param_1 + 8)) {
    std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::_M_insert_aux
              ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
               puVar2,&local_2c,uVar4);
  }
  else {
    iVar5 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_2c;
      std::string::string((string *)(puVar2 + 1),(string *)&local_28);
      puVar2[2] = local_24;
      iVar5 = *(int *)(param_1 + 4);
    }
    *(int *)(param_1 + 4) = iVar5 + 0xc;
  }
  LOCK();
  piVar1 = (int *)(local_28 + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_28 + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"dice.ref2.rend.IndexBlock.Memory",(allocator *)local_3c);
  local_5c = CID_MemIndexBlock;
  uVar4 = std::string::string((string *)&local_58,(string *)local_4c);
  local_54 = MemIndexBlock::create;
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 == *(undefined4 **)(param_1 + 8)) {
    std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::_M_insert_aux
              ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
               puVar2,&local_5c,uVar4);
  }
  else {
    iVar5 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_5c;
      std::string::string((string *)(puVar2 + 1),(string *)&local_58);
      puVar2[2] = local_54;
      iVar5 = *(int *)(param_1 + 4);
    }
    *(int *)(param_1 + 4) = iVar5 + 0xc;
  }
  LOCK();
  piVar1 = (int *)(local_58 + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_58 + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"dice.ref2.rend.VertexBlock.Memory",(allocator *)local_3c);
  local_5c = CID_MemVertexBlock;
  std::string::string((string *)&local_58,(string *)local_4c);
  local_54 = MemVertexBlock::create;
  puVar3 = *(undefined4 **)(param_1 + 4);
  if (puVar3 == *(undefined4 **)(param_1 + 8)) {
    std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::_M_insert_aux
              ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
               puVar3,&local_5c,puVar2);
  }
  else {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = local_5c;
      std::string::string((string *)(puVar3 + 1),(string *)&local_58);
      puVar3[2] = local_54;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0xc;
  }
  LOCK();
  piVar1 = (int *)(local_58 + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_58 + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  return;
}

