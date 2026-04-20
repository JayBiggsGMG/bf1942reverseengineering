/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockManager::createIndexBlock
 * Entry: 002500e4
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockManager::createIndexBlock(unsigned int,
   dice::ref2::rend::IndexFormatFlags, unsigned int) */

int * __thiscall
dice::ref2::rend::DX8BlockManager::createIndexBlock
          (DX8BlockManager *this,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  int *piVar5;
  int *piVar6;
  longlong lVar2;
  int *piVar7;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar8;
  
  if ((this[0x1c] == (DX8BlockManager)0x0) || (piVar5 = *(int **)this, piVar5 == (int *)0x0)) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,1100000);
    if (piVar5 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(**(code **)(*piVar5 + 0x1e8))(piVar5,this,param_2,param_3,param_4);
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        lVar2 = (**(code **)(*piVar6 + 8))(piVar6,FUN_0010c8f4);
        if (lVar2 == 0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar7 = (int *)(**(code **)(**(int **)(this + 0x14) + 0x54))
                                    (*(int **)(this + 0x14),piVar6);
          bVar1 = piVar7 == (int *)0x0;
          if (bVar1) {
            uVar3 = (**(code **)(*piVar6 + 0x24))(piVar6);
            uVar4 = (**(code **)(*piVar6 + 0x28))(piVar6);
            piVar7 = (int *)(**(code **)(*piVar5 + 0x1e0))
                                      (piVar5,this,*(undefined4 *)(this + 0x14),
                                       *(undefined4 *)(this + 4),uVar4,uVar3);
          }
          cVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,piVar6);
          if (cVar8 == '\0') {
            if (bVar1) {
              (**(code **)(*piVar7 + 4))(piVar7);
            }
            (**(code **)(*piVar6 + 4))(piVar6);
            piVar6 = (int *)0x0;
          }
          else {
            if ((param_2 & 2) != 0) {
              (**(code **)(**(int **)(this + 0x14) + 0x58))(*(int **)(this + 0x14),0);
            }
            if (bVar1) {
              (**(code **)(**(int **)(this + 0x14) + 100))(*(int **)(this + 0x14),piVar7);
            }
            (**(code **)(**(int **)(this + 0x14) + 0x40))(*(int **)(this + 0x14),lVar2);
            if ((param_2 & 5) != 0) {
              this[0x68] = (DX8BlockManager)0x1;
            }
          }
        }
      }
    }
  }
  return piVar6;
}


