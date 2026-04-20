/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIInformationGrid::AIInformationGrid
 * Entry: 0066dea0
 * Naming: semantic
 */


/* dice::bf::ai::AIInformationGrid::AIInformationGrid(int, int, int, dice::ref2::Vec2,
   dice::ref2::Vec2) */

void __thiscall
dice::bf::ai::AIInformationGrid::AIInformationGrid
          (AIInformationGrid *this,undefined4 param_1,int param_2,int param_3,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  longlong lVar1;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(undefined ***)this = &PTR_addInfo_009434c0;
  *(undefined4 *)(this + 4) = param_1;
  *(int *)(this + 8) = param_2;
  *(int *)(this + 0xc) = param_3;
  *(undefined4 *)(this + 0x10) = param_5;
  *(undefined4 *)(this + 0x14) = param_6;
  *(undefined4 *)(this + 0x18) = param_7;
  *(undefined4 *)(this + 0x1c) = param_8;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(AIInformationGrid **)(this + 0x30) = this + 0x2c;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  uStack00000028 = param_5;
  uStack0000002c = param_6;
  uStack00000030 = param_7;
  uStack00000034 = param_8;
  lVar1 = ___cxa_vec_new((longlong)param_2 * (longlong)param_3 + 1,0xc,4,GridCell::GridCell,
                         GridCell::~GridCell);
  if (lVar1 == 0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  *(int *)(this + 0x24) = (int)lVar1;
  return;
}


