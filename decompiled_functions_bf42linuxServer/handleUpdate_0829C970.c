// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x0829C970


/* dice::ref2::world::Item::handleUpdate(float, unsigned int) */

void __regparm3 dice::ref2::world::Item::handleUpdate(float param_1,uint param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  int iVar4;
  int *piVar5;
  BaseMatrix4 *pBVar6;
  IObject *in_stack_00000004;
  uint in_stack_0000000c;
  Mat4 *pMVar7;
  BaseMatrix4 local_5c [76];
  
  iVar4 = *(int *)(in_stack_00000004 + 0x4c);
  fVar1 = *(float *)(iVar4 + 0x158);
  if (((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) &&
     ((in_stack_0000000c & 4) == 0)) {
    iVar2 = 0;
    if (in_stack_00000004 != (IObject *)0x0) {
      iVar2 = (**(code **)(*(int *)in_stack_00000004 + 8))();
      in_ECX = extraout_ECX;
    }
    if (*(int *)(iVar2 + 0x50) == 0) {
      piVar5 = (int *)0x0;
      pMVar7 = *(Mat4 **)(iVar4 + 0x158);
      if (in_stack_00000004 != (IObject *)0x0) {
        piVar5 = (int *)(**(code **)(*(int *)in_stack_00000004 + 8))
                                  (in_stack_00000004,IID_ICompositeObject,in_ECX,in_ECX);
      }
      if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
        puVar3 = (undefined4 *)(**(code **)(*(int *)in_stack_00000004 + 0x40))(in_stack_00000004);
      }
      else {
        puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0x74))(piVar5);
      }
      pBVar6 = local_5c;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pBVar6 = *puVar3;
        puVar3 = puVar3 + 1;
        pBVar6 = pBVar6 + 4;
      }
      yaw<float>(local_5c,(float)pMVar7);
      setTransformation(in_stack_00000004,pMVar7);
    }
  }
  return;
}

