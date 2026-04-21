/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GeometryTemplateManager::makeScript
 * Entry: 00303c28
 * Naming: semantic
 */


/* dice::ref2::geom::GeometryTemplateManager::makeScript(dice::ref2::io::IStream*) */

undefined8 __thiscall
dice::ref2::geom::GeometryTemplateManager::makeScript
          (GeometryTemplateManager *this,IStream *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int *piVar4;
  ostream *poVar5;
  ulonglong uVar6;
  longlong lVar7;
  GeometryTemplateManager *local_e0;
  string local_dc [4];
  uint local_d8;
  uint local_d4;
  undefined **local_d0;
  undefined **local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  locale alStack_b0 [8];
  undefined1 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined **local_94 [37];
  
  puVar3 = PTR_PTR_00966ab8;
  puVar2 = PTR_PTR_00966ab4;
  local_e0 = *(GeometryTemplateManager **)(this + 0x20);
  lVar7 = ZEXT48(&stack0x00000000) - 0xa0;
  while (local_e0 != this + 0x1c) {
    piVar4 = (int *)(**(code **)(**(int **)(local_e0 + 0x18) + 8))
                              (*(int **)(local_e0 + 0x18),0x3709a4ff);
    local_94[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)&local_d0,(streambuf *)&PTR_PTR_00966ab4);
    local_d0 = &PTR__ostringstream_00966a6c;
    local_94[0] = &PTR__ostringstream_00966a80;
    local_cc = &PTR__streambuf_00966b08;
    local_c8 = 0;
    local_c4 = 0;
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    std::locale::locale(alStack_b0);
    local_cc = &PTR__stringbuf_00966ac8;
    local_a8 = 0x10;
    local_a4 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_98 = 0;
    poVar5 = std::operator<<((ostream *)&local_d0,"rem\nrem *** ");
    poVar5 = (ostream *)geom::operator<<(poVar5,*(IGeometryTemplate **)(local_e0 + 0x18));
    std::operator<<(poVar5," ***\nrem\n");
    if (piVar4 == (int *)0x0) {
      std::operator<<((ostream *)&local_d0,
                      "rem Geometry template doesn\'t support saving to console!\n");
    }
    std::ostringstream::str();
    if ((ulonglong)(LZCOUNT((uint)((byte)local_dc[0] >> 7)) << 0x20) >> 0x25 == 0) {
      uVar6 = (ulonglong)local_d4;
      uVar1 = local_d8;
    }
    else {
      uVar6 = ZEXT48(&stack0x00000000) - 0xdb;
      uVar1 = (byte)local_dc[0] & 0x7f;
    }
    (**(code **)(*(int *)param_1 + 0x10))(param_1,uVar6,uVar1);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0xc))(piVar4,param_1);
    }
    std::string::~string(local_dc);
    local_d0 = &PTR__ostringstream_00966a6c;
    local_94[0] = &PTR__ostringstream_00966a80;
    local_cc = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)lVar7);
    local_cc = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_b0);
    local_d0 = (undefined **)puVar2;
    *(undefined **)((ostream *)&local_d0 + *(int *)(puVar2 + -0xc)) = puVar3;
    local_94[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_94);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_e0);
  }
  return 1;
}


