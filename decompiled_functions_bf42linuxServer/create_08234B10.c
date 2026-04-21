// Original: create
// Cleaned: create
// Address: 0x08234B10


/* dice::ref2::world::RotationalBundleNetworkable::create(unsigned int, dice::ref2::IBase*) */

int dice::ref2::world::RotationalBundleNetworkable::create(uint param_1,IBase *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == (IBase *)0x0) {
    if (NetworkableBase::g_memBlockSize < 0x55) {
      piVar3 = Malloc::malloc(0x54);
    }
    else {
      piVar3 = (int *)(**(code **)(*NetworkableBase::mMemoryPool + 0xc))
                                (NetworkableBase::mMemoryPool,0x54);
    }
    *piVar3 = (int)&PTR___cxa_pure_virtual_086bb108;
    uVar1 = NetworkableBase::g_memBlockSize;
    *(undefined1 *)(piVar3 + 3) = 1;
    *(bool *)(piVar3 + 7) = 0x34 < uVar1;
    *(undefined1 *)((int)piVar3 + 0x1d) = 1;
    piVar3[4] = 0x3f800000;
    *(undefined1 *)(piVar3 + 5) = 1;
    *(undefined2 *)(piVar3 + 1) = 0;
    piVar3[2] = 0;
    piVar3[9] = 0;
    piVar3[10] = 0;
    piVar3[0xb] = 0;
    piVar3[6] = 0;
    *(undefined1 *)(piVar3 + 0x10) = 0;
    piVar3[0xf] = 0;
    piVar3[0xe] = -1;
    piVar3[0x11] = -1;
    *piVar3 = (int)&PTR_addRef_086d9268;
    piVar3[0xd] = (int)&PTR_addRef_086d92a4;
    piVar3[0x12] = 1;
    piVar3[0x14] = 0;
    iVar2 = (*(code *)PTR_queryInterface_086d9270)(piVar3,param_1);
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

