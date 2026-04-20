// Original: StrategicMap
// Cleaned: StrategicMap
// Address: 0x0860EAF0


/* dice::bf::ai::StrategicMap::StrategicMap(std::string const&, dice::bf::ai::Vehicle*, int, int) */

void __thiscall
dice::bf::ai::StrategicMap::StrategicMap
          (StrategicMap *this,string *param_1,Vehicle *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  CellMap *this_00;
  undefined4 *puVar5;
  int iVar6;
  byte local_70;
  char *local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  std::string::string((string *)this,param_1);
  *(undefined4 *)(this + 4) = 0;
  *(Vehicle **)(this + 0xc) = param_2;
  *(int *)(this + 0x14) = param_4 + -6;
  *(int *)(this + 0x10) = param_3 + -6;
  iVar6 = 1 << ((byte)(param_3 + -6) & 0x1f);
  *(int *)(this + 0x18) = iVar6;
  local_70 = (byte)(param_4 + -6);
  iVar3 = 1 << (local_70 & 0x1f);
  *(int *)(this + 0x1c) = iVar3;
  iVar2 = *(int *)(param_2 + 0xc4a4);
  iVar6 = iVar6 * iVar3;
  puVar4 = operator_new__(iVar6 * 0x10);
  puVar5 = puVar4;
  while (iVar6 = iVar6 + -1, iVar6 != -1) {
    *puVar5 = 0;
    iVar3 = 0;
    do {
      *(undefined1 *)(iVar3 + 4 + (int)puVar5) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 8);
    *(undefined1 *)(puVar5 + 3) = 0;
    puVar5 = puVar5 + 4;
  }
  *(undefined4 **)(this + 4) = puVar4;
  this_00 = operator_new(0x4c);
  std::string::string((string *)local_4c,param_1);
  strlen("Info");
  std::string::append((char *)local_4c,0x8689af3);
  local_4c[0][*(int *)(local_4c[0] + -0xc)] = std::string::_Rep::_S_terminal;
  std::string::string((string *)local_2c,local_4c[0],local_3c);
  CellMap::CellMap(this_00,(string *)local_2c,iVar2 + 1,1,6,param_3,param_4);
  *(CellMap **)(this + 8) = this_00;
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  return;
}

