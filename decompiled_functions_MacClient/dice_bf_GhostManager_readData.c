/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::readData
 * Entry: 003dfff8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x003e0134) */
/* dice::bf::GhostManager::readData(dice::ref2::io::BitStream&) */

undefined8 __thiscall dice::bf::GhostManager::readData(GhostManager *this,BitStream *param_1)

{
  undefined2 uVar8;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar1;
  int iVar5;
  char cVar9;
  int *piVar6;
  ICompositeObject *pIVar7;
  uint local_40 [16];
  
  local_40[0] = 0;
  ref2::io::BitStream::readBits(param_1,local_40,2,1);
  local_40[0] = local_40[0] << 0x18 | (local_40[0] >> 8 & 0xff) << 0x10 |
                (local_40[0] >> 0x10 & 0xff) << 8 | local_40[0] >> 0x18;
  uVar8 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  if (local_40[0] == 2) {
    *(undefined4 *)(this + 0x10) = 2;
    return 0;
  }
  if ((int)local_40[0] < 2) {
    if ((local_40[0] != 0) && (-1 < (int)local_40[0])) {
      ref2::io::BitStream::readBool(param_1);
      uVar2 = ref2::io::BitStream::readUnsigned(param_1,0xb);
      if (param_1[0x20] != (BitStream)0x0) {
        *(undefined4 *)(param_1 + 0x24) = 0;
        param_1[0x20] = (BitStream)0x0;
        return 0;
      }
      iVar3 = (**(code **)(*ref2::io::networkManager + 0x2c))(ref2::io::networkManager,uVar8);
      if (iVar3 == 0) {
        cVar9 = ref2::io::BitStream::skipBits(param_1,uVar2);
        if (cVar9 == '\0') {
          *(undefined4 *)(this + 0x10) = 2;
          return 0;
        }
      }
      else {
        if (*(char *)(*(int *)**(undefined4 **)(iVar3 + 0xc) + 0xc) == '\0') {
          piVar4 = (int *)(**(code **)(*ref2::io::networkManager + 0x28))
                                    (ref2::io::networkManager,uVar8);
          if (piVar4 != (int *)0x0) {
            uVar1 = (**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
            enableObject(uVar1,0);
          }
          *(undefined1 *)(*(int *)**(undefined4 **)(iVar3 + 0xc) + 0xc) = 1;
        }
        iVar5 = ref2::io::BitStream::getBitPosition(param_1);
        cVar9 = (**(code **)(*ref2::io::networkManager + 0x38))
                          ((double)(float)(*(double *)(this + 0x74) * 1000.0),
                           ref2::io::networkManager,param_1,iVar3);
        if (cVar9 == '\0') {
          return 0;
        }
        iVar3 = ref2::io::BitStream::getBitPosition(param_1);
        if (iVar3 - iVar5 != uVar2) {
          *(undefined4 *)(this + 0x10) = 2;
          return 0;
        }
      }
    }
  }
  else if (((int)local_40[0] < 4) &&
          (iVar3 = (**(code **)(*ref2::io::networkManager + 0x2c))(ref2::io::networkManager,uVar8),
          iVar3 != 0)) {
    piVar4 = (int *)(**(code **)(*ref2::io::networkManager + 0x28))
                              (ref2::io::networkManager,*(undefined2 *)(iVar3 + 4));
    if (piVar4 != (int *)0x0) {
      iVar5 = *(int *)(*(int *)**(undefined4 **)(iVar3 + 0xc) + 0x18);
      if ((iVar5 == 0) || (*(int *)(iVar5 + 4) < 0)) {
        if ((piVar4[0x14] == 0) &&
           ((pIVar7 = (ICompositeObject *)(**(code **)(**(int **)(this + 0xe4) + 0x3c))(),
            pIVar7 != (ICompositeObject *)0x0 &&
            (piVar6 = (int *)ref2::world::getRootParent(pIVar7), piVar4 != piVar6)))) {
          if (piVar4 == (int *)0x0) {
            uVar1 = 0;
          }
          else {
            uVar1 = (**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
          }
          disableObject(uVar1,0);
        }
      }
      else {
        piVar6 = (int *)(**(code **)(*ref2::world::playerManager + 0x18))();
        if (((piVar6 != (int *)0x0) && (cVar9 = (**(code **)(*piVar6 + 0x54))(), cVar9 != '\0')) &&
           (piVar4[0x14] == 0)) {
          if (piVar4 == (int *)0x0) {
            uVar1 = 0;
          }
          else {
            uVar1 = (**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
          }
          disableObject(uVar1,0);
        }
      }
    }
    *(undefined1 *)(*(int *)**(undefined4 **)(iVar3 + 0xc) + 0xc) = 0;
  }
  return 1;
}


