// Original: readData
// Cleaned: readData
// Address: 0x08148F40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GhostManager::readData(dice::ref2::io::BitStream&) */

undefined4 __thiscall dice::bf::GhostManager::readData(GhostManager *this,BitStream *param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  IPlayerObject *pIVar6;
  ICompositeObject *pIVar7;
  uint uVar8;
  int iVar9;
  undefined1 extraout_DL;
  undefined1 uVar10;
  undefined1 extraout_DL_00;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined1 local_175;
  int local_174;
  float local_170;
  
  local_174 = 0;
  ref2::io::BitStream::readBits(param_1,&local_174,2);
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  if (local_174 == 1) {
    local_175 = ref2::io::BitStream::readBool(param_1);
    uVar8 = ref2::io::BitStream::readUnsigned(param_1,0xb);
    if (param_1[0x20] != (BitStream)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      param_1[0x20] = (BitStream)0x0;
      return 0;
    }
    iVar3 = (**(code **)(*ref2::io::networkManager + 0x2c))
                      (ref2::io::networkManager,uVar2,uVar8,uVar8);
    if (iVar3 == 0) {
      cVar1 = ref2::io::BitStream::skipBits(param_1,uVar8);
      if (cVar1 != '\0') {
        return 1;
      }
    }
    else {
      iVar9 = *(int *)**(undefined4 **)(iVar3 + 0xc);
      if (*(char *)(iVar9 + 0xc) == '\0') {
        piVar4 = (int *)(**(code **)(*ref2::io::networkManager + 0x28))
                                  (ref2::io::networkManager,uVar2,iVar9,iVar9);
        if (piVar4 != (int *)0x0) {
          uVar12 = ref2::world::IID_IPlayerObject;
          pIVar6 = (IPlayerObject *)
                   (**(code **)(*piVar4 + 8))(piVar4,ref2::world::IID_IPlayerObject,piVar4,piVar4);
          enableObject(pIVar6,SUB41(uVar12,0));
        }
        *(undefined1 *)(*(int *)**(undefined4 **)(iVar3 + 0xc) + 0xc) = 1;
        local_175 = 1;
      }
      iVar9 = ref2::io::BitStream::getBitPosition(param_1);
      local_170 = (float)((longdouble)_DAT_0866e4e0 * (longdouble)*(double *)(this + 0x84));
      cVar1 = (**(code **)(*ref2::io::networkManager + 0x38))
                        (ref2::io::networkManager,param_1,iVar3,local_170,local_175,0);
      if (cVar1 == '\0') {
        return 0;
      }
      iVar3 = ref2::io::BitStream::getBitPosition(param_1);
      if (iVar3 - iVar9 == uVar8) {
        return 1;
      }
    }
LAB_08149095:
    *(undefined4 *)(this + 0x10) = 2;
    return 0;
  }
  if (local_174 < 2) {
    return 1;
  }
  if (local_174 == 2) goto LAB_08149095;
  if (local_174 != 3) {
    return 1;
  }
  iVar3 = (**(code **)(*ref2::io::networkManager + 0x2c))(ref2::io::networkManager,uVar2,3,3);
  if (iVar3 == 0) {
    return 1;
  }
  piVar4 = (int *)(**(code **)(*ref2::io::networkManager + 0x28))
                            (ref2::io::networkManager,*(undefined2 *)(iVar3 + 4),iVar3,iVar3);
  if (piVar4 != (int *)0x0) {
    puVar11 = *(undefined4 **)(iVar3 + 0xc);
    iVar9 = *(int *)(*(int *)*puVar11 + 0x18);
    if ((iVar9 == 0) || (*(int *)(iVar9 + 4) < 0)) {
      if (piVar4[0x14] != 0) goto LAB_0814901a;
      pIVar7 = (ICompositeObject *)
               (**(code **)(**(int **)(this + 0xfc) + 0x3c))(*(int **)(this + 0xfc));
      if ((pIVar7 != (ICompositeObject *)0x0) &&
         (piVar5 = (int *)ref2::world::getRootParent(pIVar7), piVar4 != piVar5)) {
        pIVar6 = (IPlayerObject *)0x0;
        uVar10 = extraout_DL_00;
        if (piVar4 != (int *)0x0) goto LAB_0814903e;
        goto LAB_08149050;
      }
    }
    else {
      piVar5 = (int *)(**(code **)(*ref2::world::playerManager + 0x18))
                                (ref2::world::playerManager,*(int *)(iVar9 + 4),iVar9,iVar9);
      if ((piVar5 != (int *)0x0) &&
         ((cVar1 = (**(code **)(*piVar5 + 0x54))(piVar5), cVar1 != '\0' && (piVar4[0x14] == 0)))) {
LAB_0814903e:
        pIVar6 = (IPlayerObject *)
                 (**(code **)(*piVar4 + 8))(piVar4,ref2::world::IID_IPlayerObject,0,0);
        uVar10 = extraout_DL;
LAB_08149050:
        disableObject(pIVar6,(bool)uVar10);
      }
    }
  }
  puVar11 = *(undefined4 **)(iVar3 + 0xc);
LAB_0814901a:
  *(undefined1 *)(*(int *)*puVar11 + 0xc) = 0;
  return 1;
}

