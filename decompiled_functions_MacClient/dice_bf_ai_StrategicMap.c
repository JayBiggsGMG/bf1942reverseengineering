/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategicMap::StrategicMap
 * Entry: 00654354
 * Naming: semantic
 */


/* dice::bf::ai::StrategicMap::StrategicMap(std::string const&, dice::bf::ai::Vehicle*, int, int) */

void __thiscall
dice::bf::ai::StrategicMap::StrategicMap
          (StrategicMap *this,string *param_1,Vehicle *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  CellMap *this_00;
  string local_50;
  char acStack_4f [7];
  char *local_48;
  string asStack_44 [68];
  
  std::string::string((string *)this,param_1);
  *(undefined4 *)(this + 0xc) = 0;
  *(Vehicle **)(this + 0x14) = param_2;
  *(uint *)(this + 0x18) = param_3 - 6U;
  iVar2 = 1 << (param_3 - 6U & 0x3f);
  iVar3 = 1 << (param_4 - 6U & 0x3f);
  *(uint *)(this + 0x1c) = param_4 - 6U;
  *(int *)(this + 0x20) = iVar2;
  *(int *)(this + 0x24) = iVar3;
  iVar1 = *(int *)(param_2 + 0xc4a4);
  uVar6 = ___cxa_vec_new((longlong)iVar2 * (longlong)iVar3,0x10,0,StrategicCell::StrategicCell,0);
  *(undefined4 *)(this + 0xc) = uVar6;
  bVar5 = false;
  bVar4 = false;
  this_00 = operator_new(0x54);
  if (this_00 != (CellMap *)0x0) {
    std::operator+(&local_50,(char *)param_1);
    bVar5 = true;
    if (((ulonglong)(byte)local_50 << 0x20) >> 0x27 == 0) {
      local_48 = acStack_4f;
    }
    std::string::string(asStack_44,local_48);
    bVar4 = true;
    CellMap::CellMap(this_00,asStack_44,iVar1 + 1,1,6,param_3,param_4);
  }
  *(CellMap **)(this + 0x10) = this_00;
  if (bVar4) {
    std::string::~string(asStack_44);
  }
  if (bVar5) {
    std::string::~string(&local_50);
  }
  return;
}


