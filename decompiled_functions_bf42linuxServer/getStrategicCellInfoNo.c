// Original: getStrategicCellInfoNo
// Cleaned: getStrategicCellInfoNo
// Address: 0x08610010


/* dice::bf::ai::StrategicMap::getStrategicCellInfoNo(dice::bf::ai::MapPos const&) */

int __thiscall
dice::bf::ai::StrategicMap::getStrategicCellInfoNo(StrategicMap *this,MapPos *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  undefined4 local_fc;
  char local_f8;
  
  piVar1 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(this + 0xc));
  iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  iVar4 = -1;
  if (iVar2 == 0) {
    iVar4 = (**(code **)(**(int **)(this + 8) + 0x10))
                      (*(undefined4 *)(this + 8),param_1,extraout_ECX,extraout_ECX);
    if (iVar4 == 3) {
      iVar4 = 3;
      iVar2 = ((*(int *)param_1 >> 6) +
              ((*(int *)(param_1 + 8) >> 6) << ((byte)*(undefined4 *)(this + 0x10) & 0x1f))) * 0x10
              + *(int *)(this + 4);
      if ((*(byte *)(iVar2 + 4) >> 6 & 1) != 0) {
        if (getStrategicCellInfoNo(dice::bf::ai::MapPos_const&)::bitBuffer == '\0') {
          getStrategicCellInfoNo(dice::bf::ai::MapPos_const&)::bitBuffer = 0x1000;
          DAT_0876d4b4 = operator_new__(0x200);
          uVar3 = getStrategicCellInfoNo(dice::bf::ai::MapPos_const&)::bitBuffer >> 5;
          if ((getStrategicCellInfoNo(dice::bf::ai::MapPos_const&)::bitBuffer & 0x1f) != 0) {
            uVar3 = uVar3 + 1;
          }
          uVar5 = 0;
          if (uVar3 != 0) {
            do {
              *(undefined4 *)((int)DAT_0876d4b4 + uVar5 * 4) = 0;
              uVar5 = uVar5 + 1;
            } while (uVar5 < uVar3);
          }
          getStrategicCellInfoNo(dice::bf::ai::MapPos_const&)::bitBuffer = '\x01';
          atexit(::__tcf_0);
        }
        uVar3 = getStrategicCellInfoNo(dice::bf::ai::MapPos_const&)::bitBuffer >> 5;
        if ((getStrategicCellInfoNo(dice::bf::ai::MapPos_const&)::bitBuffer & 0x1f) != 0) {
          uVar3 = uVar3 + 1;
        }
        uVar5 = 0;
        if (uVar3 != 0) {
          do {
            *(undefined4 *)((int)DAT_0876d4b4 + uVar5 * 4) = 0;
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar3);
        }
        local_fc = *(undefined4 *)(this + 0xc);
        local_100 = *(byte *)(iVar2 + 0xb) & 0x3f;
        local_104 = *(byte *)(iVar2 + 10) & 0x3f;
        local_10c = *(uint *)param_1 & 0xffffffc0;
        local_108 = *(uint *)(param_1 + 8) & 0xffffffc0;
        local_f8 = '\0';
        flooder<dice::bf::ai::(anonymous_namespace)::FlooderWrapperRT,dice::bf::ai::(anonymous_namespace)::FlooderWrapperRT>
                  (*(uint *)param_1 & 0x3f,*(uint *)(param_1 + 8) & 0x3f,0x40,0x40,
                   (FlooderWrapperRT *)&local_10c,(FlooderWrapperRT *)&local_10c,
                   (BitBuffer *)&getStrategicCellInfoNo(dice::bf::ai::MapPos_const&)::bitBuffer);
        iVar4 = (uint)(local_f8 != '\0') * 4 + -1;
      }
    }
  }
  return iVar4;
}

