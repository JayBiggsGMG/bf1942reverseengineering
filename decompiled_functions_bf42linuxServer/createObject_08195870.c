// Original: createObject
// Cleaned: createObject
// Address: 0x08195870


/* dice::ref2::world::BinTreeCuller::createObject(dice::ref2::Vec3 const&, float, unsigned int) */

undefined4 * __regparm2
dice::ref2::world::BinTreeCuller::createObject(Vec3 *param_1,float param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *in_stack_00000008;
  undefined4 in_stack_0000000c;
  Node *in_stack_00000010;
  
  if (*(char *)(param_3 + 0xa34) == '\0') {
    puVar1 = (undefined4 *)
             (**(code **)(**(int **)(param_3 + 0x230) + 0xc))
                       (*(int **)(param_3 + 0x230),0x20,param_2,param_2);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0xbf800000;
      puVar1[7] = 0;
    }
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[3] = *in_stack_00000008;
    puVar1[4] = in_stack_00000008[1];
    puVar1[5] = in_stack_00000008[2];
    puVar1[6] = in_stack_0000000c;
    puVar1[7] = in_stack_00000010;
    insertNode(in_stack_00000010);
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}

