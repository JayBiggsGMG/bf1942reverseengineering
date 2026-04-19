// Function: FUN_007cc000
// Address: 007cc000


void __thiscall
FUN_007cc000(int param_1,uint *param_2,int *param_3,uint param_4,undefined4 param_5,uint param_6,
            int param_7,float param_8,int param_9)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint local_c;
  int local_8;
  uint local_4;
  
  iVar7 = (int)param_4 >> 6;
  iVar3 = param_9 + ((((int)param_6 >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) + iVar7
                    ) * 8;
  local_4 = (*(byte *)(*(int *)(param_1 + 0x1c) + 5 + iVar3 * 2) ^ param_6) & 0x3f ^ param_6;
  local_c = (*(byte *)(*(int *)(param_1 + 0x1c) + 4 + iVar3 * 2) ^ param_4) & 0x3f ^ param_4;
  local_8 = param_9;
  FUN_005506d0(&local_c);
  iVar3 = *param_3 - *(int *)(*(int *)(param_7 + 8) + -0xc);
  iVar5 = param_3[2] - *(int *)(*(int *)(param_7 + 8) + -4);
  if ((float)(iVar5 * iVar5 + iVar3 * iVar3) <= param_8) {
    iVar3 = 0;
    do {
      bVar9 = (byte)iVar3;
      uVar8 = 1 << (bVar9 & 0x1f);
      bVar6 = (byte)uVar8;
      if ((uVar8 & *param_2 >> ((byte)(param_9 << 2) & 0x1f)) == 0) {
LAB_007cc142:
        if ((uVar8 & *(ushort *)((int)param_2 + 2) >> ((byte)(param_9 << 2) & 0x1f)) == 0) {
LAB_007cc1e4:
          if (((param_4 & ~DAT_00a89928) == 0) && ((param_6 - 0x40 & ~DAT_00a89924) == 0)) {
            iVar5 = ((((int)(param_6 - 0x40) >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)
                     ) + iVar7) * 0x10;
            bVar1 = *(byte *)(iVar5 + 0xc + *(int *)(param_1 + 0x1c));
            puVar4 = (uint *)(iVar5 + *(int *)(param_1 + 0x1c));
            if ((((uint)bVar1 & uVar8 << 4) != 0) &&
               (((bVar1 & uVar8) == 0 &&
                ((1 << ((byte)param_9 & 0x1f) & *puVar4 >> (bVar9 * '\x04' & 0x1f)) != 0)))) {
              bVar9 = '\x01' << (bVar9 & 0x1f);
              *(byte *)(puVar4 + 3) = bVar1 | bVar9;
              FUN_007cc000(puVar4,param_3,param_4,0,param_6 - 0x40,param_7,param_8,iVar3);
              local_8 = 0;
              local_4 = param_6;
              local_c = 0x40 - param_4;
              cVar2 = FUN_00724a80();
              if (cVar2 != '\0') {
                iVar5 = FUN_007c9b10(&local_c);
                cVar2 = FUN_0079aa10(iVar3);
                if (((cVar2 != '\0') && (bVar1 = *(byte *)(iVar5 + 0xc), (bVar6 & bVar1) == 0)) &&
                   (cVar2 = FUN_007c3dd0(iVar3,param_9), cVar2 != '\0')) {
                  *(byte *)(iVar5 + 0xc) = bVar1 | bVar9;
                  FUN_007cc000(iVar5,param_3,0x40 - param_4,local_8,local_4,param_7,param_8,iVar3);
                }
              }
            }
          }
        }
        else {
          uVar10 = param_4 + 0x40;
          if (((uVar10 & ~DAT_00a89928) == 0) && ((param_6 & ~DAT_00a89924) == 0)) {
            iVar5 = ((((int)param_6 >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) +
                    ((int)uVar10 >> 6)) * 0x10;
            bVar1 = *(byte *)(iVar5 + 0xc + *(int *)(param_1 + 0x1c));
            iVar5 = iVar5 + *(int *)(param_1 + 0x1c);
            if ((bVar6 & bVar1) == 0) {
              *(byte *)(iVar5 + 0xc) = '\x01' << (bVar9 & 0x1f) | bVar1;
              FUN_007cc000(iVar5,param_3,uVar10,0,param_6,param_7,param_8,iVar3);
              goto LAB_007cc1e4;
            }
          }
        }
      }
      else {
        uVar10 = param_6 + 0x40;
        if ((((param_4 & ~DAT_00a89928) == 0) && ((uVar10 & ~DAT_00a89924) == 0)) &&
           (iVar5 = ((((int)uVar10 >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) + iVar7)
                    * 0x10 + *(int *)(param_1 + 0x1c), (*(byte *)(iVar5 + 0xc) & bVar6) == 0)) {
          *(byte *)(iVar5 + 0xc) = '\x01' << (bVar9 & 0x1f) | *(byte *)(iVar5 + 0xc);
          FUN_007cc000(iVar5,param_3,param_4,0,uVar10,param_7,param_8,iVar3);
          goto LAB_007cc142;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 4);
  }
  return;
}


