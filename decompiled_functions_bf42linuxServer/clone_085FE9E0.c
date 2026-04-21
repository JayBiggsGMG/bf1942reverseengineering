// Original: clone
// Cleaned: clone
// Address: 0x085FE9E0


/* dice::bf::ai::AStarStrategicSearch::clone() const */

int __thiscall
dice::bf::ai::AStarStrategicSearch::clone
          (AStarStrategicSearch *this,__fn *__fn,void *__child_stack,int __flags,void *__arg,...)

{
  undefined4 *puVar1;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  puVar1 = operator_new(0x4c);
  *puVar1 = &PTR__AStarType_086fcdc8;
  puVar1[1] = *(undefined4 *)(this + 4);
  puVar1[2] = *(undefined4 *)(this + 8);
  puVar1[3] = *(undefined4 *)(this + 0xc);
  puVar1[4] = *(undefined4 *)(this + 0x10);
  puVar1[5] = *(undefined4 *)(this + 0x14);
  *puVar1 = &PTR__AStarStrategicSearch_0870fee8;
  puVar1[6] = *(undefined4 *)(this + 0x18);
  puVar1[7] = *(undefined4 *)(this + 0x1c);
  puVar1[8] = *(undefined4 *)(this + 0x20);
  puVar1[9] = *(undefined4 *)(this + 0x24);
  puVar1[10] = *(undefined4 *)(this + 0x28);
  puVar1[0xb] = *(undefined4 *)(this + 0x2c);
  puVar1[0xc] = *(undefined4 *)(this + 0x30);
  puVar1[0xd] = *(undefined4 *)(this + 0x34);
  puVar1[0xe] = *(undefined4 *)(this + 0x38);
  puVar1[0xf] = *(undefined4 *)(this + 0x3c);
  puVar1[0x10] = *(undefined4 *)(this + 0x40);
  puVar1[0x11] = *(undefined4 *)(this + 0x44);
  puVar1[0x12] = *(undefined4 *)(this + 0x48);
  if (puVar1 == (undefined4 *)0x0) {
    std::string::string(local_11c,"",local_12c);
    std::string::string((string *)local_13c,"",local_14c);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  return (int)puVar1;
}

