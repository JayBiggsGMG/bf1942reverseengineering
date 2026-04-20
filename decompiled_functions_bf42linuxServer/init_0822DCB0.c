// Original: init
// Cleaned: init
// Address: 0x0822DCB0


/* dice::ref2::world::ControlPointNetworkable::init(void*) */

int __regparm1 dice::ref2::world::ControlPointNetworkable::init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_00000004;
  int in_stack_00000008;
  EVP_PKEY_CTX *pEVar3;
  
  in_stack_00000004[0xf] = in_stack_00000008;
  pEVar3 = ctx;
  iVar1 = (**(code **)(*in_stack_00000004 + 8))();
  in_stack_00000004[0x14] = in_stack_00000008;
  in_stack_00000004[6] = iVar1;
  puVar2 = (undefined4 *)
           (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                     (NetworkableBase::mUpdateMemoryPool,0x80,ctx,pEVar3);
  in_stack_00000004[0x13] = (int)puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *(undefined4 *)(in_stack_00000004[0x14] + 0x174);
    *(undefined1 *)(in_stack_00000004[0x13] + 4) = *(undefined1 *)(in_stack_00000004[0x14] + 0x178);
  }
  return (uint)(puVar2 != (undefined4 *)0x0);
}

