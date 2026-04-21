/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockManager::DX8BlockManager
 * Entry: 0024f84c
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockManager::DX8BlockManager(dice::ref2::rend::IRenderer*) */

void __thiscall
dice::ref2::rend::DX8BlockManager::DX8BlockManager(DX8BlockManager *this,IRenderer *param_1)

{
  int *piVar1;
  int iVar2;
  
  *(IRenderer **)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(DX8BlockManager **)(this + 0x10) = this + 0xc;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (DX8BlockManager)0x0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  this[0x68] = (DX8BlockManager)0x0;
  if (param_1 != (IRenderer *)0x0) {
    (*(code *)**(undefined4 **)param_1)();
    piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,1100000);
    iVar2 = (**(code **)(*piVar1 + 0x1c4))();
    if (iVar2 != 0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x1c4))(piVar1);
      *(int **)(this + 4) = piVar1;
      (**(code **)(*piVar1 + 4))();
    }
  }
  return;
}


