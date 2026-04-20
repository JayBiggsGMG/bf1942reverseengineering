// Original: resetTempCamera
// Cleaned: resetTempCamera
// Address: 0x081B3C30


/* dice::ref2::world::Camera::resetTempCamera() */

void __thiscall dice::ref2::world::Camera::resetTempCamera(Camera *this)

{
  int iVar1;
  int iVar2;
  Camera *pCVar3;
  undefined4 *puVar4;
  undefined4 local_68 [14];
  undefined4 uStack_30;
  Camera *pCStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar1 = *(int *)this;
  pCVar3 = this + 0x154;
  puVar4 = local_68;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *(undefined4 *)pCVar3;
    pCVar3 = pCVar3 + 4;
    puVar4 = puVar4 + 1;
  }
  (**(code **)(iVar1 + 0x110))(this);
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 3;
  pCStack_2c = this;
  uStack_30 = 0x81b3c6b;
  (**(code **)(*(int *)this + 0xe8))();
  *(undefined4 *)(this + 0x150) = 0xbf800000;
  return;
}

