// Original: getAllObjects
// Cleaned: getAllObjects
// Address: 0x08195B30


/* dice::ref2::world::BinTreeCuller::getAllObjects(dice::ref2::world::BinTreeCuller::Node*, int) */

void __thiscall
dice::ref2::world::BinTreeCuller::getAllObjects(BinTreeCuller *this,Node *param_1,int param_2)

{
  int *piVar1;
  vector<unsigned_int,std::allocator<unsigned_int>> *pvVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  *(undefined4 *)(this + param_2 * 4 + 0x234) = 0;
  *(Node **)(this + param_2 * 4 + 0x634) = param_1;
  iVar5 = param_2;
  do {
    piVar1 = *(int **)(this + iVar5 * 4 + 0x634);
    if ((piVar1 == (int *)0x0) || (*(int *)(this + iVar5 * 4 + 0x234) == 2)) {
LAB_08195b9c:
      iVar5 = iVar5 + -1;
      *(int *)(this + iVar5 * 4 + 0x234) = *(int *)(this + iVar5 * 4 + 0x234) + 1;
    }
    else {
      if (*piVar1 == 0) {
        pvVar2 = *(vector<unsigned_int,std::allocator<unsigned_int>> **)(this + 0x224);
        piVar3 = *(int **)(pvVar2 + 4);
        if (piVar3 == *(int **)(pvVar2 + 8)) {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                    (pvVar2,piVar3,piVar1 + 7,piVar3);
        }
        else {
          iVar4 = 0;
          if (piVar3 != (int *)0x0) {
            *piVar3 = piVar1[7];
            iVar4 = *(int *)(pvVar2 + 4);
          }
          *(int *)(pvVar2 + 4) = iVar4 + 4;
        }
        goto LAB_08195b9c;
      }
      *(int *)(this + iVar5 * 4 + 0x638) = piVar1[*(int *)(this + iVar5 * 4 + 0x234)];
      iVar5 = iVar5 + 1;
      *(undefined4 *)(this + iVar5 * 4 + 0x234) = 0;
    }
    if (iVar5 < param_2) {
      return;
    }
  } while( true );
}

