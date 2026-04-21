// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x0857BBC0


/* dice::bf::ai::BBMine::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBMine::calculateUrgency(BBMine *this,Bot *param_1,bool param_2,float param_3)

{
  ushort uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  float local_40;
  undefined4 *local_2c;
  
  if (param_2) {
    local_40 = 0.0;
    (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    cVar2 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4]);
    if ((cVar2 != '\0') &&
       (uVar3 = (**(code **)(*(int *)param_1 + 0x70))(param_1), (char)uVar3 != '\0')) {
      puVar5 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar3,uVar3);
      puVar5 = *(undefined4 **)*puVar5;
      for (local_2c = puVar5;
          piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],puVar5,puVar5),
          local_2c != (undefined4 *)*piVar6; local_2c = (undefined4 *)*local_2c) {
        uVar7 = local_2c[2] & 0xffff;
        if ((uVar7 == 0) ||
           (iVar4 = *informationManager + uVar7 * 8,
           (uint)*(ushort *)(iVar4 + -2) != (uint)local_2c[2] >> 0x10)) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar4 + -8);
        }
        puVar5 = (undefined4 *)0x0;
        if (iVar4 != 0) {
          local_40 = local_40 + 0.0;
          uVar1 = (ushort)NAN((longdouble)0) << 8 | (ushort)NAN((longdouble)0) << 10;
          puVar5 = (undefined4 *)(CONCAT22((short)((uint)iVar4 >> 0x10),uVar1) | 0x4000);
          if ((byte)((byte)(uVar1 >> 8) | 0x40) == 0) {
            puVar5 = (undefined4 *)(**(code **)(*(int *)param_1 + 0xe0))(param_1);
            *(undefined4 *)(*(int *)(this + 8) + (int)puVar5 * 4) = local_2c[2];
          }
        }
      }
      iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(float *)(*(int *)(this + 0x14) + iVar4 * 4) = local_40 * param_3;
      iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      return (longdouble)*(float *)(*(int *)(this + 0x14) + iVar4 * 4);
    }
  }
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined4 *)(*(int *)(this + 0x14) + iVar4 * 4) = 0;
  return (longdouble)0;
}

