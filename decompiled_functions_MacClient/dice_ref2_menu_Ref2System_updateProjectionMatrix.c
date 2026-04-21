/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::updateProjectionMatrix
 * Entry: 0087a7e0
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::updateProjectionMatrix() */

void __thiscall dice::ref2::menu::Ref2System::updateProjectionMatrix(Ref2System *this)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  (**(code **)(**(int **)(this + 0x494) + 0x40))(*(int **)(this + 0x494),1);
  (**(code **)(**(int **)(this + 0x494) + 0x28))(0x3f847ae140000000);
  (**(code **)(**(int **)(this + 0x494) + 0x30))(0x3ff0000000000000);
  (**(code **)(**(int **)(this + 0x494) + 0x48))(0x4089000000000000);
  (**(code **)(**(int **)(this + 0x494) + 0x50))(0x4082c00000000000);
  puVar3 = (undefined8 *)(**(code **)(**(int **)(this + 0x494) + 100))();
  iVar2 = rend::States::m_topStack;
  DAT_009ba9cd = 0;
  if (*(char *)(rend::States::m_topStack + 0x15) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x15;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x15) = 1;
  }
  iVar2 = rend::States::m_topStack;
  uVar4 = puVar3[1];
  *(undefined8 *)(rend::States::m_topStack + 0x304) = *puVar3;
  *(undefined8 *)(iVar2 + 0x30c) = uVar4;
  uVar4 = puVar3[3];
  *(undefined8 *)(iVar2 + 0x314) = puVar3[2];
  *(undefined8 *)(iVar2 + 0x31c) = uVar4;
  uVar4 = puVar3[5];
  *(undefined8 *)(iVar2 + 0x324) = puVar3[4];
  *(undefined8 *)(iVar2 + 0x32c) = uVar4;
  uVar4 = puVar3[7];
  *(undefined8 *)(iVar2 + 0x334) = puVar3[6];
  *(undefined8 *)(iVar2 + 0x33c) = uVar4;
  (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,3,puVar3);
  return;
}


