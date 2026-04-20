/*
 * Program: Battlefield 1942
 * Function: FUN_001b9688
 * Entry: 001b9688
 * Naming: address-based
 */


void FUN_001b9688(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  ostream *poVar6;
  ostream *poVar7;
  __tree_node_base *local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined **local_b8 [2];
  undefined **local_b0;
  undefined **local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  locale alStack_90 [8];
  undefined1 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined **local_74 [29];
  
  local_dc = 100000.0;
  local_d8 = 100000.0;
  local_d4 = 100000.0;
  local_d0 = -100000.0;
  local_cc = -100000.0;
  local_c8 = -100000.0;
  iVar4 = (**(code **)(*dice::ref2::world::objectManager + 0x28))();
  local_e0 = *(__tree_node_base **)(iVar4 + 8);
  while (local_e0 != (__tree_node_base *)(iVar4 + 4)) {
    if (((*(int **)(local_e0 + 0x10))[1] & 0x40000U) != 0) {
      pfVar5 = (float *)(**(code **)(**(int **)(local_e0 + 0x10) + 0x30))();
      local_c4 = *pfVar5;
      local_bc = pfVar5[2];
      local_c0 = pfVar5[1];
      fVar1 = local_c4;
      if (local_dc < local_c4) {
        fVar1 = local_dc;
      }
      fVar2 = local_c0;
      if (local_d8 < local_c0) {
        fVar2 = local_d8;
      }
      fVar3 = local_bc;
      if (local_d4 < local_bc) {
        fVar3 = local_d4;
      }
      if (local_d0 < local_c4) {
        local_d0 = local_c4;
      }
      if (local_cc < local_c0) {
        local_cc = local_c0;
      }
      local_dc = fVar1;
      local_d8 = fVar2;
      local_d4 = fVar3;
      if (local_c8 < local_bc) {
        local_c8 = local_bc;
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_e0);
  }
  local_74[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_b8,(streambuf *)&PTR_PTR_0096832c);
  local_a8 = 0;
  local_b8[0] = &PTR__stringstream_00968290;
  local_74[0] = &PTR__stringstream_009682b8;
  local_b0 = &PTR__stringstream_009682a4;
  local_ac = &PTR__streambuf_00966b08;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  std::locale::locale(alStack_90);
  local_84 = 0;
  local_ac = &PTR__stringbuf_00966ac8;
  local_88 = 0x18;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  poVar6 = (ostream *)std::ostream::operator<<((ostream *)&local_b0,local_dc);
  std::operator<<(poVar6,'/');
  poVar6 = (ostream *)std::ostream::operator<<((ostream *)&local_b0,local_d8);
  std::operator<<(poVar6,'/');
  poVar6 = (ostream *)std::ostream::operator<<((ostream *)&local_b0,local_d4);
  poVar6 = std::operator<<(poVar6," ");
  poVar7 = (ostream *)std::ostream::operator<<(poVar6,local_d0);
  std::operator<<(poVar7,'/');
  poVar7 = (ostream *)std::ostream::operator<<(poVar6,local_cc);
  std::operator<<(poVar7,'/');
  std::ostream::operator<<(poVar6,local_c8);
  std::stringstream::str();
  local_b8[0] = &PTR__stringstream_00968290;
  local_74[0] = &PTR__stringstream_009682b8;
  local_b0 = &PTR__stringstream_009682a4;
  local_ac = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_80);
  local_ac = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_90);
  *(undefined **)((int)local_b8 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  local_b0 = (undefined **)PTR_PTR_00968338;
  *(undefined **)((ostream *)&local_b0 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
  local_b8[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((int)local_b8 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
  local_74[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_74);
  return;
}


