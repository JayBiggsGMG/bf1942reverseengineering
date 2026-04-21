// Original: getLodLevel
// Cleaned: getLodLevel
// Address: 0x08228BF0


/* dice::ref2::world::PathLodSelector::getLodLevel(dice::ref2::world::ILodObject const*) const */

void __thiscall
dice::ref2::world::PathLodSelector::getLodLevel(PathLodSelector *this,ILodObject *param_1)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  undefined4 extraout_ECX_02;
  string *psVar5;
  int *local_160;
  
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject);
  psVar5 = *(string **)(this + 0x10);
  local_160 = *(int **)(this + 4);
  uVar4 = extraout_ECX;
  do {
    if (local_160 == *(int **)(this + 8)) {
      (**(code **)(*(int *)this + 0x1c))(this,piVar1,uVar4,uVar4);
      return;
    }
    iVar3 = *local_160;
    if (iVar3 == 1) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x7c))(piVar1);
      uVar4 = extraout_ECX_02;
    }
    else if (iVar3 < 2) {
      if (iVar3 == 0) {
        piVar1 = (int *)piVar1[0x14];
      }
    }
    else if (iVar3 == 2) {
      piVar1 = (int *)piVar1[0x15];
    }
    else if (iVar3 == 3) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x7c))(piVar1);
      uVar4 = extraout_ECX_00;
      for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x15]) {
        psVar2 = (string *)(**(code **)(*(int *)piVar1[0x13] + 0x14))((int *)piVar1[0x13]);
        iVar3 = compareIgnoreCase(psVar5,psVar2);
        uVar4 = extraout_ECX_01;
        if (iVar3 == 0) break;
      }
      psVar5 = psVar5 + 4;
    }
    local_160 = local_160 + 1;
  } while( true );
}

