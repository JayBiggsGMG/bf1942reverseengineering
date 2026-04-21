// Original: updatePhysics
// Cleaned: updatePhysics
// Address: 0x0825D330


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PointPhysicsNode::updatePhysics(float) */

void __regparm2 dice::ref2::world::PointPhysicsNode::updatePhysics(float param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  ushort uVar5;
  longdouble lVar6;
  longdouble lVar7;
  longdouble lVar8;
  PointPhysicsNode *in_stack_00000004;
  float in_stack_00000008;
  uint uVar9;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  fVar3 = *(float *)(in_stack_00000004 + 0x38);
  uVar5 = (ushort)(fVar3 < 0.0) << 8 | (ushort)NAN(fVar3) << 10 | (ushort)(fVar3 == 0.0) << 0xe;
  uVar4 = (uint)uVar5;
  if ((char)(uVar5 >> 8) == '\0') {
    if (*(float *)(in_stack_00000004 + 0x3c) < _DAT_086856a4) {
      std::string::string((string *)local_11c,"",local_12c);
      std::string::string((string *)local_13c,"",local_14c);
      Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c);
      std::operator<<(local_fc,"Mass 0 when calculating drag.");
      Debug::~Debug(local_10c);
      LOCK();
      piVar1 = (int *)(local_13c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_11c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
      }
    }
    lVar6 = (longdouble)(**(code **)(*(int *)in_stack_00000004 + 0x1c))();
    lVar8 = (longdouble)1;
    lVar7 = (longdouble)*(float *)(in_stack_00000004 + 0x44) / lVar6;
    if (lVar8 < (longdouble)*(float *)(in_stack_00000004 + 0x44) / lVar6) {
      lVar7 = lVar8;
    }
    uVar4 = updatePositionalDragSimple
                      (in_stack_00000004,(float)lVar6,
                       (float)(lVar7 * (longdouble)_DAT_08680fe0 + (lVar8 - lVar7)));
  }
  uVar9 = uVar4;
  updatePositionalPhysics(in_stack_00000004,in_stack_00000008);
  lVar8 = (longdouble)
          (**(code **)(*basicPhysicsSystem + 0x14))
                    (basicPhysicsSystem,in_stack_00000008,uVar4,uVar9);
  *(float *)(in_stack_00000004 + 0x20) =
       (float)(lVar8 * (longdouble)*(float *)(in_stack_00000004 + 0x40) +
              (longdouble)*(float *)(in_stack_00000004 + 0x20));
  return;
}

