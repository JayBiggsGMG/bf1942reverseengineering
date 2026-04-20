/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::predictPlayerTriggers
 * Entry: 00403a24
 * Naming: semantic
 */


/* dice::bf::GameClient::predictPlayerTriggers(dice::bf::BFPlayer*, dice::ref2::io::PlayerInput&,
   unsigned int) */

void __thiscall
dice::bf::GameClient::predictPlayerTriggers
          (GameClient *this,BFPlayer *param_1,PlayerInput *param_2,uint param_3)

{
  int iVar2;
  int *piVar3;
  int iVar4;
  char cVar6;
  longlong lVar1;
  uint uVar5;
  bool bVar7;
  
  if ((param_3 & 4) == 0) {
    bVar7 = false;
    if ((*(uint *)(param_2 + 0xe0) & 0x100) != 0) {
      bVar7 = 0.5 < *(float *)(param_2 + 0x20);
    }
    if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
      (**(code **)(*piVar3 + 0x94))(piVar3,6,param_1);
    }
    bVar7 = false;
    if ((*(uint *)(param_2 + 0xe0) & 0x1000000) != 0) {
      bVar7 = 0.5 < *(float *)(param_2 + 0x60);
    }
    if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
      (**(code **)(*piVar3 + 0x94))(piVar3,9,param_1);
    }
    bVar7 = false;
    if ((*(uint *)(param_2 + 0xe0) & 0x800000) != 0) {
      bVar7 = 0.5 < *(float *)(param_2 + 0x5c);
    }
    if (bVar7) {
      piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
      (**(code **)(*piVar3 + 0x94))(piVar3,7,param_1);
    }
    iVar2 = *(int *)(param_1 + 0x78);
    iVar4 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    if (iVar2 == iVar4) {
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x4000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x38);
      }
      if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar3 + 0x94))(piVar3,10,param_1);
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x8000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x3c);
      }
      if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar3 + 0x94))(piVar3,0xb,param_1);
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x10000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x40);
      }
      if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar3 + 0x94))(piVar3,0xc,param_1);
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x20000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x44);
      }
      if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar3 + 0x94))(piVar3,0xd,param_1);
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x40000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x48);
      }
      if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar3 + 0x94))(piVar3,0xe,param_1);
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x80000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x4c);
      }
      if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar3 + 0x94))(piVar3,0xf,param_1);
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x100000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x50);
      }
      if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar3 + 0x94))(piVar3,0x10,param_1);
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x200000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x54);
      }
      if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar3 + 0x94))(piVar3,0x11,param_1);
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x400000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x58);
      }
      if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar3 + 0x94))(piVar3,0x12,param_1);
      }
    }
    if (this[0x1e2] != (GameClient)0x0) {
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x4000000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x68);
      }
      if (bVar7) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
        if ((this[0x1e3] == (GameClient)0x0) ||
           (iVar2 = (**(code **)(*piVar3 + 0x14))(), iVar2 != 3)) {
          piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
          lVar1 = (**(code **)(*piVar3 + 0x14))();
          do {
            lVar1 = lVar1 + 1;
            if (0x12 < (int)lVar1) {
              lVar1 = 0;
            }
            if ((int)lVar1 < 0) {
              lVar1 = 0x11;
            }
            cVar6 = (**(code **)(*piVar3 + 0x10))(piVar3,lVar1,0,0);
          } while (cVar6 == '\0');
        }
        else {
          cVar6 = (**(code **)(*piVar3 + 0x18))(piVar3);
          if (cVar6 == '\0') {
            if (piVar3 == (int *)0x0) {
              iVar2 = 0;
            }
            else {
              iVar2 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
            }
            if (iVar2 != 0) {
              iVar2 = *(int *)(iVar2 + 0x4c);
              bVar7 = false;
              if (((*(float *)(iVar2 + 0x204) == 0.0) && (*(float *)(iVar2 + 0x208) == 0.0)) &&
                 (*(float *)(iVar2 + 0x20c) == 0.0)) {
                bVar7 = true;
              }
              if (bVar7) {
                piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
                lVar1 = (**(code **)(*piVar3 + 0x14))();
                do {
                  lVar1 = lVar1 + 1;
                  if (0x12 < (int)lVar1) {
                    lVar1 = 0;
                  }
                  if ((int)lVar1 < 0) {
                    lVar1 = 0x11;
                  }
                  cVar6 = (**(code **)(*piVar3 + 0x10))(piVar3,lVar1,0,0);
                } while (cVar6 == '\0');
              }
              else {
                piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
                (**(code **)(*piVar3 + 0x10))(piVar3,3,0,1);
              }
            }
          }
          else {
            piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
            lVar1 = (**(code **)(*piVar3 + 0x14))();
            do {
              lVar1 = lVar1 + 1;
              if (0x12 < (int)lVar1) {
                lVar1 = 0;
              }
              if ((int)lVar1 < 0) {
                lVar1 = 0x11;
              }
              cVar6 = (**(code **)(*piVar3 + 0x10))(piVar3,lVar1,0,0);
            } while (cVar6 == '\0');
          }
        }
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x40000000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x78);
      }
      if (bVar7) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
        if ((this[0x1e3] == (GameClient)0x0) ||
           (iVar2 = (**(code **)(*piVar3 + 0x14))(), iVar2 != 3)) {
          piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
          (**(code **)(*piVar3 + 0x10))(piVar3,3,0,0);
        }
        else {
          uVar5 = (**(code **)(*piVar3 + 0x18))(piVar3);
          piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
          (**(code **)(*piVar3 + 0x10))
                    (piVar3,3,0,(ulonglong)(LZCOUNT(uVar5 & 0xff) << 0x20) >> 0x25);
        }
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x80000000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x7c);
      }
      if (bVar7) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
        (**(code **)(*piVar3 + 0x10))(piVar3,0xc,0,0);
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xdc) & 1) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x80);
      }
      if (bVar7) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
        (**(code **)(*piVar3 + 0x10))(piVar3,0xd,0,0);
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xdc) & 2) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x84);
      }
      if (bVar7) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
        (**(code **)(*piVar3 + 0x10))(piVar3,0xe,0,0);
      }
    }
  }
  else {
    bVar7 = false;
    if ((*(uint *)(param_2 + 0xe0) & 0x800000) != 0) {
      bVar7 = 0.5 < *(float *)(param_2 + 0x5c);
    }
    if (((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) &&
       (iVar2 = *(int *)(param_1 + 0x78), iVar4 = (**(code **)(*(int *)param_1 + 0x3c))(param_1),
       iVar4 == iVar2)) {
      piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
      (**(code **)(*piVar3 + 0x94))(piVar3,7,param_1);
    }
    iVar2 = *(int *)(param_1 + 0x78);
    iVar4 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    if (iVar2 == iVar4) {
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x4000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x38);
      }
      if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar3 + 0x94))(piVar3,10,param_1);
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x8000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x3c);
      }
      if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar3 + 0x94))(piVar3,0xb,param_1);
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x10000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x40);
      }
      if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar3 + 0x94))(piVar3,0xc,param_1);
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x20000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x44);
      }
      if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar3 + 0x94))(piVar3,0xd,param_1);
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x40000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x48);
      }
      if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar3 + 0x94))(piVar3,0xe,param_1);
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x80000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x4c);
      }
      if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar3 + 0x94))(piVar3,0xf,param_1);
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x100000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x50);
      }
      if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar3 + 0x94))(piVar3,0x10,param_1);
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x200000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x54);
      }
      if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar3 + 0x94))(piVar3,0x11,param_1);
      }
      bVar7 = false;
      if ((*(uint *)(param_2 + 0xe0) & 0x400000) != 0) {
        bVar7 = 0.5 < *(float *)(param_2 + 0x58);
      }
      if ((bVar7) && (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar3 + 0x94))(piVar3,0x12,param_1);
      }
    }
  }
  return;
}


