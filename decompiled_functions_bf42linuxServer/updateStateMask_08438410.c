// Original: updateStateMask
// Cleaned: updateStateMask
// Address: 0x08438410


/* dice::ref2::io::NetworkManager::updateStateMask(dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask*) */

undefined4 __thiscall
dice::ref2::io::NetworkManager::updateStateMask
          (NetworkManager *this,NetworkableDescriptor *param_1,NetworkableStateMask *param_2)

{
  undefined4 uVar1;
  NetworkableDescriptor *pNVar2;
  NetworkableDescriptor *extraout_EDX;
  undefined4 *local_10;
  
  uVar1 = 0;
  if ((param_1 != (NetworkableDescriptor *)0x0) &&
     (uVar1 = 0, param_2 != (NetworkableStateMask *)0x0)) {
    pNVar2 = param_1;
    for (local_10 = *(undefined4 **)(param_1 + 0xc); local_10 != *(undefined4 **)(param_1 + 0x10);
        local_10 = local_10 + 3) {
      (**(code **)(**(int **)*local_10 + 0x14))(*(int **)*local_10,param_2,pNVar2,pNVar2);
      pNVar2 = extraout_EDX;
      param_2 = param_2 + 4;
    }
    uVar1 = 1;
  }
  return uVar1;
}

