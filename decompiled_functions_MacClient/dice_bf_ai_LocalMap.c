/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::LocalMap::LocalMap
 * Entry: 0064f040
 * Naming: semantic
 */


/* dice::bf::ai::LocalMap::LocalMap(std::string const&, dice::ref2::geom::ITerrain*, __bool8, float,
   float, unsigned int, unsigned int, int, int) */

void __thiscall
dice::bf::ai::LocalMap::LocalMap
          (double param_1,double param_2_00,LocalMap *this,undefined8 param_4,undefined4 param_2,
          LocalMap param_6,undefined8 param_7,undefined8 param_8,undefined4 param_9,
          undefined4 param_10)

{
  undefined **ppuVar1;
  void *pvVar2;
  ostream *poVar3;
  CellMap *this_00;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  int in_stack_00000038;
  int in_stack_0000003c;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  string asStack_f4 [12];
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
  undefined **local_ac [15];
  undefined4 local_70;
  
  *this = (LocalMap)0x0;
  uVar5 = ZEXT48(&std::ostringstream::VTT);
  std::string::string((string *)(this + 8),(string *)param_4);
  *(int *)(this + 0x14) = in_stack_00000038;
  *(int *)(this + 0x18) = in_stack_0000003c;
  this[0x1c] = param_6;
  *(float *)(this + 0x20) = 1e+09;
  *(float *)(this + 0x24) = (float)param_1;
  *(float *)(this + 0x28) = (float)(param_2_00 * 0.01745329238474369);
  *(undefined4 *)(this + 0x2c) = param_9;
  *(undefined4 *)(this + 0x30) = param_10;
  *(undefined4 *)(this + 0x34) = param_2;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 4) = 7;
  local_100 = 0;
  local_fc = 0;
  local_f8 = 0;
  pvVar2 = operator_new__((*(int *)(this + 0x30) + 1) * 4);
  iVar4 = 0;
  *(void **)(this + 0x44) = pvVar2;
  for (uVar7 = 0; uVar7 <= *(uint *)(this + 0x30); uVar7 = uVar7 + 1) {
    *(undefined4 *)(*(int *)(this + 0x44) + iVar4) = 0;
    iVar4 = iVar4 + 4;
  }
  std::string::assign((string *)&local_100,(string *)param_4);
  uVar7 = *(uint *)(this + 0x2c);
  if (uVar7 <= *(uint *)(this + 0x30)) {
    local_70 = *(undefined4 *)((int)uVar5 + 8);
    ppuVar1 = *(undefined ***)((int)uVar5 + 4);
    iVar4 = uVar7 << 2;
    lVar6 = uVar5 + 4;
    for (; uVar7 <= *(uint *)(this + 0x30); uVar7 = uVar7 + 1) {
      local_ac[0] = &PTR__ios_00966b48;
      std::ostream::ostream((ostream *)&local_e8,(streambuf *)lVar6);
      local_e8 = &PTR__ostringstream_00966a6c;
      local_e4 = &PTR__streambuf_00966b08;
      local_e0 = 0;
      local_dc = 0;
      local_d8 = 0;
      local_d4 = 0;
      local_d0 = 0;
      local_cc = 0;
      std::locale::locale(alStack_c8);
      local_e4 = &PTR__stringbuf_00966ac8;
      local_c0 = 0x10;
      local_bc = 0;
      local_b8 = 0;
      local_b4 = 0;
      local_b0 = 0;
      poVar3 = std::operator<<(&local_e8,param_4);
      poVar3 = std::operator<<(poVar3,"Level");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,uVar7);
      std::operator<<(poVar3,"Map");
      this_00 = operator_new(0x54);
      if (this_00 != (CellMap *)0x0) {
        std::ostringstream::str();
        CellMap::CellMap(this_00,asStack_f4,uVar7,0,uVar7 + 6,in_stack_00000038,in_stack_0000003c);
      }
      *(CellMap **)(*(int *)(this + 0x44) + iVar4) = this_00;
      if (this_00 != (CellMap *)0x0) {
        std::string::~string(asStack_f4);
      }
      local_e8 = &PTR__ostringstream_00966a6c;
      local_e4 = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_b8);
      local_e4 = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_c8);
      *(undefined4 *)((ostream *)&local_e8 + (int)ppuVar1[-3]) = local_70;
      local_ac[0] = &PTR__ios_00966b48;
      local_e8 = ppuVar1;
      std::ios_base::~ios_base((ios_base *)local_ac);
      iVar4 = iVar4 + 4;
    }
  }
  std::string::~string((string *)&local_100);
  return;
}


