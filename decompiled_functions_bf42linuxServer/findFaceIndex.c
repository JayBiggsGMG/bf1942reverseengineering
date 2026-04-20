// Original: findFaceIndex
// Cleaned: findFaceIndex
// Address: 0x0838E050


/* dice::ref2::geom::Bsp::findFaceIndex(dice::ref2::geom::BspNode::Face const*) const */

uint __regparm2 dice::ref2::geom::Bsp::findFaceIndex(Face *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int in_EDX;
  int in_stack_00000004;
  int in_stack_00000008;
  undefined1 *puVar4;
  allocator *paVar5;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  int local_10c [4];
  Debug local_fc [16];
  ostream local_ec [224];
  
  uVar3 = 0;
  if (*(uint *)(in_stack_00000004 + 0x2c) != 0) {
    in_EDX = *(int *)(in_stack_00000004 + 0x30);
    do {
      if (in_EDX == in_stack_00000008) {
        return uVar3;
      }
      uVar3 = uVar3 + 1;
      in_EDX = in_EDX + 0x20;
    } while (uVar3 < *(uint *)(in_stack_00000004 + 0x2c));
  }
  std::string::string((string *)local_10c,"",local_11c);
  paVar5 = local_13c;
  puVar4 = &DAT_08663f96;
  std::string::string((string *)local_12c,"",paVar5);
  Debug::Debug(local_fc,4,(string *)local_12c,0,(string *)local_10c,puVar4,paVar5,in_EDX);
  std::operator<<(local_ec,"notfound");
  Debug::~Debug(local_fc);
  LOCK();
  piVar1 = (int *)(local_12c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  return 0;
}

