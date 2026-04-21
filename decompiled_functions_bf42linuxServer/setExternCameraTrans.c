// Original: setExternCameraTrans
// Cleaned: setExternCameraTrans
// Address: 0x081B4AC0


/* dice::ref2::world::Camera::setExternCameraTrans(dice::ref2::Mat4) */

void dice::ref2::world::Camera::setExternCameraTrans(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)&stack0x00000008;
  puVar3 = (undefined4 *)(param_1 + 0x210);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

