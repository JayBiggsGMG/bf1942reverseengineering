/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainShader::setWorldMatrix
 * Entry: 002ec370
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainShader::setWorldMatrix(dice::ref2::Mat4&) */

void __thiscall
dice::ref2::geom::PatchTerrainShader::setWorldMatrix(PatchTerrainShader *this,Mat4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = rend::States::m_topStack;
  DAT_009ba9cb = 0;
  if (*(char *)(rend::States::m_topStack + 0x13) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x13;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x13) = 1;
  }
  iVar2 = rend::States::m_topStack;
  uVar3 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(rend::States::m_topStack + 0x284) = *(undefined8 *)param_1;
  *(undefined8 *)(iVar2 + 0x28c) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(iVar2 + 0x294) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(iVar2 + 0x29c) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(iVar2 + 0x2a4) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(iVar2 + 0x2ac) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(iVar2 + 0x2b4) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(iVar2 + 700) = uVar3;
  (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100);
  return;
}


