// Original: createObjectOnAllClients
// Cleaned: createObjectOnAllClients
// Address: 0x0813AA80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::createObjectOnAllClients(dice::ref2::world::IObjectTemplate const*,
   dice::ref2::Pos3, dice::ref2::Vec3, bool, int) */

IObject * dice::bf::GameServer::createObjectOnAllClients
                    (int param_1,int *param_2,float param_3,float param_4,float param_5,
                    float param_6,float param_7,float param_8,char param_9,uint param_10)

{
  char cVar1;
  char cVar2;
  BaseMatrix4 *this;
  int iVar3;
  IObject *pIVar4;
  undefined2 uVar11;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  float *pfVar10;
  BaseMatrix4 *unaff_EDI;
  ushort uVar12;
  bool bVar13;
  Vec3 *pVVar14;
  Vec3 *pVVar15;
  BaseVector3 *pBVar16;
  bool local_179;
  BaseMatrix4 local_7c [64];
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  cVar1 = param_9;
  if (param_2 == (int *)0x0) {
    return (IObject *)0x0;
  }
  this = (BaseMatrix4 *)
         (**(code **)(*param_2 + 8))(param_2,ref2::world::IID_IPlayerControlObjectTemplate);
  if ((this != (BaseMatrix4 *)0x0) &&
     ((iVar3 = (**(code **)(*(int *)this + 0x78))(this), iVar3 == 0 ||
      ((iVar3 = (**(code **)(*(int *)this + 0x78))(this), iVar3 == 2 &&
       (iVar3 = (**(code **)(*(int *)this + 0x88))(this), iVar3 != 0x24)))))) {
    piVar8 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
    piVar6 = *(int **)*piVar8;
    if (piVar6 != (int *)*piVar8) {
      do {
        this = (BaseMatrix4 *)getBFPlayer((IPlayer *)piVar6[2]);
        if ((this[0x79] != (BaseMatrix4)0x0) &&
           (cVar2 = (**(code **)(*(int *)this + 0x5c))(this), cVar2 == '\0')) {
          iVar3 = (**(code **)(*(int *)this + 0x3c))(this);
          iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(*(int **)(iVar3 + 0x4c));
          if (iVar3 == ref2::world::CID_BFSoldierTemplate) {
            piVar9 = (int *)(**(code **)(*(int *)this + 0x3c))(this);
            pfVar10 = (float *)(**(code **)(*piVar9 + 0x38))(piVar9);
            local_3c = *pfVar10 - param_3;
            local_38 = pfVar10[1] - param_4;
            local_34 = pfVar10[2] - param_5;
            local_2c = local_3c;
            local_28 = local_38;
            local_24 = local_34;
            if (local_34 * local_34 + local_3c * local_3c + local_38 * local_38 < _DAT_08674604) {
              return (IObject *)0x0;
            }
          }
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)*piVar8);
    }
  }
  pIVar4 = (IObject *)(**(code **)(*param_2 + 0x2c))(param_2);
  if (pIVar4 == (IObject *)0x0) {
    return (IObject *)0x0;
  }
  bVar13 = false;
  uVar12 = (ushort)(param_3 < 0.0) << 8 | (ushort)NAN(param_3) << 10 |
           (ushort)(param_3 == 0.0) << 0xe;
  uVar11 = (undefined2)((uint)pIVar4 >> 0x10);
  uVar5 = CONCAT22(uVar11,uVar12) ^ 0x4000;
  local_179 = false;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  if ((((char)(uVar12 >> 8) == '@') &&
      (uVar12 = (ushort)(param_4 < 0.0) << 8 | (ushort)NAN(param_4) << 10 |
                (ushort)(param_4 == 0.0) << 0xe, uVar5 = CONCAT22(uVar11,uVar12) ^ 0x4000,
      (char)(uVar12 >> 8) == '@')) &&
     (uVar12 = (ushort)(param_5 < 0.0) << 8 | (ushort)NAN(param_5) << 10 |
               (ushort)(param_5 == 0.0) << 0xe, uVar5 = CONCAT22(uVar11,uVar12) ^ 0x4000,
     (char)(uVar12 >> 8) == '@')) {
    bVar13 = true;
  }
  if (bVar13) {
    bVar13 = false;
    uVar12 = (ushort)(param_6 < 0.0) << 8 | (ushort)NAN(param_6) << 10 |
             (ushort)(param_6 == 0.0) << 0xe;
    uVar11 = (undefined2)(uVar5 >> 0x10);
    uVar5 = CONCAT22(uVar11,uVar12) ^ 0x4000;
    local_2c = 0.0;
    local_28 = 0.0;
    local_24 = 0.0;
    if ((((char)(uVar12 >> 8) == '@') &&
        (uVar12 = (ushort)(param_7 < 0.0) << 8 | (ushort)NAN(param_7) << 10 |
                  (ushort)(param_7 == 0.0) << 0xe, uVar5 = CONCAT22(uVar11,uVar12) ^ 0x4000,
        (char)(uVar12 >> 8) == '@')) &&
       (uVar12 = (ushort)(param_8 < 0.0) << 8 | (ushort)NAN(param_8) << 10 |
                 (ushort)(param_8 == 0.0) << 0xe, uVar5 = CONCAT22(uVar11,uVar12) ^ 0x4000,
       (char)(uVar12 >> 8) == '@')) {
      bVar13 = true;
    }
    if (bVar13) goto LAB_0813ab9f;
  }
  local_179 = true;
LAB_0813ab9f:
  if (local_179 != false) {
    (**(code **)(*(int *)pIVar4 + 0x3c))(pIVar4,&param_3,uVar5,uVar5);
    pBVar16 = (BaseVector3 *)&param_6;
    piVar6 = (int *)(**(code **)(*(int *)pIVar4 + 8))(pIVar4,ref2::world::IID_ICompositeObject);
    if ((piVar6 == (int *)0x0) || (piVar6[0x14] == 0)) {
      puVar7 = (undefined4 *)(**(code **)(*(int *)pIVar4 + 0x40))(pIVar4);
    }
    else {
      puVar7 = (undefined4 *)(**(code **)(*piVar6 + 0x74))(piVar6);
    }
    unaff_EDI = local_7c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)unaff_EDI = *puVar7;
      puVar7 = puVar7 + 1;
      unaff_EDI = unaff_EDI + 4;
    }
    this = local_7c;
    ref2::setRotation<float>(this,pBVar16);
    uVar5 = ref2::world::setTransformation(pIVar4,(Mat4 *)pBVar16);
  }
  (**(code **)(*(int *)pIVar4 + 0x2c))(pIVar4,0x40000,0,uVar5);
  (**(code **)(*(int *)pIVar4 + 0x14))(pIVar4);
  if (*(int *)(pIVar4 + 0x68) != 0) {
    *(undefined1 *)(*(int *)(pIVar4 + 0x68) + 0x14) = 1;
    if (param_10 == 0) {
      (**(code **)(*ref2::io::networkManager + 0x14))(ref2::io::networkManager,pIVar4,this,this);
    }
    else {
      (**(code **)(*ref2::io::networkManager + 0x18))
                (ref2::io::networkManager,pIVar4,param_10 & 0xffff,unaff_EDI);
    }
    iVar3 = (**(code **)(*param_2 + 0xc))(param_2);
    if (iVar3 == ref2::world::CID_KitTemplate) {
      (**(code **)(*(int *)pIVar4 + 0x118))(pIVar4);
    }
    local_3c = *(float *)(*(int *)(param_1 + 0x100) + 8);
    local_2c = *(float *)(param_1 + 0x100);
    if (local_3c != local_2c) {
      do {
        if ((cVar1 == '\0') || (*(char *)(*(int *)((int)local_3c + 0x14) + 8) != '\0')) {
          local_2c = param_3;
          local_28 = param_4;
          local_24 = param_5;
          uVar12 = *(ushort *)(*(int *)(pIVar4 + 0x68) + 4);
          this = *(BaseMatrix4 **)(*(int *)((int)local_3c + 0x14) + 0x20);
          pVVar15 = (Vec3 *)&param_6;
          pVVar14 = (Vec3 *)&local_2c;
          bVar13 = local_179;
          uVar5 = (**(code **)(*param_2 + 0x1c))(param_2,local_179);
          GameEventManager::createObject
                    ((GameEventManager *)this,uVar5,uVar12,bVar13,pVVar14,pVVar15);
        }
        local_2c = local_3c;
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_3c);
        local_2c = *(float *)(param_1 + 0x100);
      } while (local_3c != local_2c);
    }
  }
  (**(code **)(*ref2::world::objectManager + 0x5c))(ref2::world::objectManager,pIVar4,this,this);
  return pIVar4;
}

