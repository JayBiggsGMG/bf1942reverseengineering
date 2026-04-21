// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x081B6140


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FreeCamera::handleUpdate(float, unsigned int) */

void dice::ref2::world::FreeCamera::handleUpdate(float param_1,uint param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  ushort uVar5;
  longdouble lVar6;
  longdouble lVar7;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  iVar2 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer);
  if (((iVar2 != 0) && (*(char *)((int)param_1 + 0x1a8) != '\0')) &&
     (fVar1 = *(float *)((int)param_1 + 0x14c),
     (byte)(fVar1 < _DAT_086648ec |
            (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_086648ec)) << 10) >> 8) |
           (byte)((ushort)((ushort)(fVar1 == _DAT_086648ec) << 0xe) >> 8)) != 0x40)) {
    *(float *)((int)param_1 + 0x14c) = fVar1 + (float)param_2;
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
  local_1c = *puVar3;
  local_18 = (float)puVar3[1];
  local_14 = puVar3[2];
  lVar6 = (longdouble)(**(code **)(*geom::terrainBase + 0x44))(geom::terrainBase,local_1c,local_14);
  lVar7 = (longdouble)local_18;
  lVar6 = lVar6 + (longdouble)_DAT_0866ebd4;
  uVar5 = (ushort)(lVar6 < lVar7) << 8 | (ushort)(NAN(lVar6) || NAN(lVar7)) << 10 |
          (ushort)(lVar6 == lVar7) << 0xe;
  uVar4 = CONCAT22(extraout_var,uVar5);
  if ((char)(uVar5 >> 8) == '\0') {
    local_18 = (float)lVar6;
    (**(code **)(*(int *)param_1 + 0x3c))(param_1,&local_1c,uVar4,uVar4);
  }
  return;
}

