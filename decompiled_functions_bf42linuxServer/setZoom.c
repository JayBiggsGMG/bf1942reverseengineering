// Original: setZoom
// Cleaned: setZoom
// Address: 0x0828F210


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FireArms::setZoom(bool) */

void __thiscall dice::ref2::world::FireArms::setZoom(FireArms *this,bool param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  longdouble lVar7;
  int local_24;
  
  iVar2 = *(int *)(this + 0x4c);
  if (*(float *)(iVar2 + 0x270) < 0.0) {
    return;
  }
  local_24 = 0;
  iVar3 = *(int *)(this + 0x50);
  if (((iVar3 != 0) && (piVar4 = *(int **)(iVar3 + 0x4c), piVar4 != (int *)0x0)) &&
     (iVar6 = (**(code **)(*piVar4 + 0xc))(piVar4), iVar6 == CID_BFSoldierTemplate)) {
    local_24 = iVar3;
  }
  *(undefined4 *)(this + 0x1c8) = 0xbf800000;
  piVar4 = rend::renderView;
  if (param_1) {
    fVar1 = *(float *)(this + 0x1cc);
    if ((byte)(fVar1 < _DAT_086648ec |
               (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_086648ec)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == _DAT_086648ec) << 0xe) >> 8)) != 0x40) {
      return;
    }
    if ((local_24 != 0) && (*(char *)(local_24 + 0x268) == '\0')) {
      *(undefined4 *)(this + 0x1cc) = 0x461c4000;
      return;
    }
    fVar1 = *(float *)(this + 0x1d0);
    if ((byte)(fVar1 < _DAT_086648ec |
               (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_086648ec)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == _DAT_086648ec) << 0xe) >> 8)) == 0x40) {
      lVar7 = (longdouble)(**(code **)(*rend::renderView + 0x18))(rend::renderView);
      *(float *)(this + 0x1cc) = (float)lVar7;
    }
    else {
      *(float *)(this + 0x1cc) = fVar1;
    }
    uVar5 = *(undefined4 *)(iVar2 + 0x270);
    *(undefined4 *)(this + 0x1d0) = uVar5;
    (**(code **)(*(int *)this + 0x2c))(this,0x5000,0,uVar5);
    if ((((0.0 < *(float *)(iVar2 + 0x274)) && (iVar3 = *(int *)(this + 0x50), iVar3 != 0)) &&
        (piVar4 = *(int **)(iVar3 + 0x4c), piVar4 != (int *)0x0)) &&
       (iVar6 = (**(code **)(*piVar4 + 0xc))(piVar4), iVar6 == CID_BFSoldierTemplate)) {
      *(undefined4 *)(iVar3 + 0x260) = *(undefined4 *)(iVar2 + 0x274);
      *(undefined4 *)(iVar3 + 0x248) = *(undefined4 *)(iVar2 + 0x278);
      *(undefined4 *)(iVar3 + 0x24c) = *(undefined4 *)(iVar2 + 0x27c);
      *(undefined4 *)(iVar3 + 0x250) = *(undefined4 *)(iVar2 + 0x280);
    }
  }
  else {
    fVar1 = *(float *)(this + 0x1cc);
    if ((fVar1 <= 0.0) || (_DAT_086747a8 <= fVar1)) {
      if ((fVar1 < 0.0) && (fVar1 = *(float *)(this + 0x1d0), 0.0 < fVar1)) {
        *(float *)(this + 0x1cc) = fVar1;
        (**(code **)(*rend::renderView + 0x14))(rend::renderView,fVar1);
        *(undefined4 *)(this + 0x1d0) = 0xbf800000;
      }
    }
    else {
      if ((*(uint *)(this + 4) & 1) == 0) {
        *(float *)(this + 0x1d0) = fVar1;
        (**(code **)(*(int *)this + 0x2c))(this,0x5000,0,iVar3);
      }
      else {
        *(undefined4 *)(this + 0x1d0) = 0xbf800000;
        (**(code **)(*piVar4 + 0x14))(piVar4,fVar1);
      }
      iVar3 = *(int *)(this + 0x50);
      if (((iVar3 != 0) && (piVar4 = *(int **)(iVar3 + 0x4c), piVar4 != (int *)0x0)) &&
         (iVar6 = (**(code **)(*piVar4 + 0xc))(piVar4), iVar6 == CID_BFSoldierTemplate)) {
        *(undefined4 *)(iVar3 + 0x260) = 0x3f800000;
        *(undefined4 *)(iVar3 + 0x248) = *(undefined4 *)(iVar2 + 0x284);
        *(undefined4 *)(iVar3 + 0x24c) = *(undefined4 *)(iVar2 + 0x288);
        *(undefined4 *)(iVar3 + 0x250) = *(undefined4 *)(iVar2 + 0x28c);
      }
    }
    *(undefined4 *)(this + 0x1cc) = 0xbf800000;
  }
  this[0x248] = (FireArms)(0.0 <= *(float *)(this + 0x1cc));
  return;
}

