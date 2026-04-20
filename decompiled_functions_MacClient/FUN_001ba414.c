/*
 * Program: Battlefield 1942
 * Function: FUN_001ba414
 * Entry: 001ba414
 * Naming: address-based
 */


void FUN_001ba414(undefined8 param_1,float *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  ostream *poVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  __tree_node_base *local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined **local_f0 [2];
  undefined **local_e8;
  undefined **local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  locale alStack_c8 [8];
  undefined1 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined **local_ac [43];
  
  FUN_007a44c4();
  local_ac[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_f0,(streambuf *)&PTR_PTR_0096832c);
  local_e0 = 0;
  local_f0[0] = &PTR__stringstream_00968290;
  local_ac[0] = &PTR__stringstream_009682b8;
  local_e8 = &PTR__stringstream_009682a4;
  local_e4 = &PTR__streambuf_00966b08;
  local_dc = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_d0 = 0;
  local_cc = 0;
  std::locale::locale(alStack_c8);
  local_bc = 0;
  local_e4 = &PTR__stringbuf_00966ac8;
  local_c0 = 0x18;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  iVar1 = (**(code **)(*dice::ref2::world::objectManager + 0x28))();
  local_100 = *(__tree_node_base **)(iVar1 + 8);
  dVar4 = (double)*param_2;
  dVar5 = (double)param_2[1];
  dVar6 = (double)param_2[2];
  dVar7 = (double)*param_3;
  dVar8 = (double)param_3[1];
  dVar9 = (double)param_3[2];
  while (local_100 != (__tree_node_base *)(iVar1 + 4)) {
    pfVar2 = (float *)(**(code **)(**(int **)(local_100 + 0x10) + 0x30))();
    local_fc = *pfVar2;
    local_f4 = pfVar2[2];
    local_f8 = pfVar2[1];
    if (((((double)local_fc < dVar4) || ((double)local_f8 < dVar5)) || ((double)local_f4 < dVar6))
       || (((dVar7 < (double)local_fc || (dVar8 < (double)local_f8)) || (dVar9 < (double)local_f4)))
       ) {
      poVar3 = (ostream *)
               dice::ref2::world::operator<<((ostream *)&local_e8,*(IObject **)(local_100 + 0x10));
      std::operator<<(poVar3,"\n");
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_100);
  }
  std::stringstream::str();
  local_f0[0] = &PTR__stringstream_00968290;
  local_ac[0] = &PTR__stringstream_009682b8;
  local_e8 = &PTR__stringstream_009682a4;
  local_e4 = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_b8);
  local_e4 = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_c8);
  *(undefined **)((int)local_f0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  local_e8 = (undefined **)PTR_PTR_00968338;
  *(undefined **)((ostream *)&local_e8 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
  local_f0[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((int)local_f0 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
  local_ac[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_ac);
  FUN_007a4510();
  return;
}


