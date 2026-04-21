// Original: createObject
// Cleaned: createObject
// Address: 0x081AB980


/* dice::ref2::world::QuadTreeCuller::createObject(dice::ref2::Vec3 const&, float, unsigned int) */

undefined4 __thiscall
dice::ref2::world::QuadTreeCuller::createObject
          (QuadTreeCuller *this,Vec3 *param_1,float param_2,uint param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_2c [28];
  
  uVar6 = 0;
  fVar2 = *(float *)(param_1 + 4);
  if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    *(float *)(this + 0x18) = param_2;
    *(Vec3 **)(this + 0x14) = param_1;
    objCount = objCount + 1;
    puVar4 = (undefined4 *)(**(code **)(*objectMemoryPool + 0xc))(objectMemoryPool,0x20);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[3] = param_3;
    puVar4[4] = 0;
    *(undefined4 **)(this + 0x10) = puVar4;
    *puVar4 = *(undefined4 *)param_1;
    puVar4[1] = *(undefined4 *)(param_1 + 4);
    puVar4[2] = *(undefined4 *)(param_1 + 8);
    iVar5 = insertObject(this,*(Node **)(this + 0x6c));
    if (iVar5 == 0) {
      iVar5 = *(int *)(this + 0x10);
      if (iVar5 != 0) {
        objCount = objCount + -1;
        iVar3 = *(int *)(iVar5 + 0x14);
        if (*(int *)(iVar5 + 0x18) - iVar3 >> 3 == 0) {
          std::vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>::
          _M_fill_insert((vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>
                          *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18),0,local_2c);
        }
        else {
          for (iVar1 = iVar3; iVar1 != *(int *)(iVar5 + 0x18); iVar1 = iVar1 + 8) {
          }
          *(uint *)(iVar5 + 0x18) =
               *(int *)(iVar5 + 0x18) - (*(int *)(iVar5 + 0x18) - iVar3 & 0xfffffff8U);
        }
        std::vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>::
        ~vector((vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>
                 *)(iVar5 + 0x14));
        (**(code **)(*objectMemoryPool + 0x10))(objectMemoryPool,iVar5);
      }
      *(undefined4 *)(this + 0x10) = 0;
    }
    uVar6 = *(undefined4 *)(this + 0x10);
  }
  return uVar6;
}

