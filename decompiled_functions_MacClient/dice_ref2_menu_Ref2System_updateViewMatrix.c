/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::updateViewMatrix
 * Entry: 0087a5c4
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::updateViewMatrix() */

void __thiscall dice::ref2::menu::Ref2System::updateViewMatrix(Ref2System *this)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
    DAT_00975218 = 0;
    DAT_00975220 = 0x3f800000;
    DAT_00975208 = 0;
    DAT_00975210 = 0x3f80000000000000;
    DAT_009751f8 = 0x3f800000;
    DAT_00975200 = 0;
    BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
    DAT_009751f0 = 0;
    __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
  }
  local_50 = BaseMatrix4<float>::getIdentity()::identity;
  local_48 = DAT_009751f0;
  local_40 = DAT_009751f8;
  local_38 = DAT_00975200;
  local_30 = DAT_00975208;
  local_28 = DAT_00975210;
  local_20 = DAT_00975218;
  local_18 = DAT_00975220;
  (**(code **)(**(int **)(this + 0x494) + 0x58))(*(int **)(this + 0x494),&local_50);
  puVar3 = (undefined8 *)(**(code **)(**(int **)(this + 0x494) + 0x60))();
  iVar2 = rend::States::m_topStack;
  DAT_009ba9cc = 0;
  if (*(char *)(rend::States::m_topStack + 0x14) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x14;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x14) = 1;
  }
  iVar2 = rend::States::m_topStack;
  uVar4 = puVar3[1];
  *(undefined8 *)(rend::States::m_topStack + 0x2c4) = *puVar3;
  *(undefined8 *)(iVar2 + 0x2cc) = uVar4;
  uVar4 = puVar3[3];
  *(undefined8 *)(iVar2 + 0x2d4) = puVar3[2];
  *(undefined8 *)(iVar2 + 0x2dc) = uVar4;
  uVar4 = puVar3[5];
  *(undefined8 *)(iVar2 + 0x2e4) = puVar3[4];
  *(undefined8 *)(iVar2 + 0x2ec) = uVar4;
  uVar4 = puVar3[7];
  *(undefined8 *)(iVar2 + 0x2f4) = puVar3[6];
  *(undefined8 *)(iVar2 + 0x2fc) = uVar4;
  (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,2,puVar3);
  return;
}


