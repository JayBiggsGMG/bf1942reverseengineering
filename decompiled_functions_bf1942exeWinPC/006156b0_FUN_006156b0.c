// Function: FUN_006156b0
// Address: 006156b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_006156b0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 param_6)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  undefined8 uVar7;
  
  *param_3 = *(undefined4 *)(param_1 + 0x100);
  *param_4 = *(undefined4 *)(param_1 + 0x104);
  *param_5 = *(undefined4 *)(param_1 + 0x108);
  param_4 = (undefined4 *)FUN_00614b50(param_6);
  iVar6 = *(int *)(param_1 + 0x120);
  if (iVar6 != *(int *)(param_1 + 0x124)) {
    do {
      if (*(int *)(iVar6 + 0x18) != -2) {
        if (*(int *)(iVar6 + 0x18) == -1) {
          iVar3 = *(int *)(param_1 + 0x30);
          FUN_00574290(&param_3,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(iVar6 + 0x1c));
          if (param_3 == *(undefined4 **)(iVar3 + 0x428)) {
            iVar3 = -1;
          }
          else {
            iVar3 = param_3[10];
          }
          *(int *)(iVar6 + 0x18) = iVar3;
          if (iVar3 == -1) {
            *(undefined4 *)(iVar6 + 0x18) = 0xfffffffe;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (iVar6 + 0x1c),"");
        }
        iVar3 = -1;
        iVar4 = 0;
        pfVar5 = (float *)(iVar6 + 0xc);
        do {
          uVar1 = *(uint *)(iVar6 + iVar4 * 4);
          if (uVar1 == 0xffffffff) break;
          fVar2 = _DAT_008c41ac;
          if ((uVar1 < 0x37) &&
             (uVar7 = __allshl(), fVar2 = _DAT_008c41ac,
             ((uint)uVar7 & *(uint *)(param_2 + 0xe0)) != 0 ||
             ((uint)((ulonglong)uVar7 >> 0x20) & *(uint *)(param_2 + 0xe4)) != 0)) {
            fVar2 = *(float *)(param_2 + uVar1 * 4);
          }
          if ((fVar2 < pfVar5[-1]) || (fVar2 < *pfVar5 == (fVar2 == *pfVar5))) goto LAB_006157c8;
          iVar3 = *(int *)(iVar6 + 0x18);
          iVar4 = iVar4 + 1;
          pfVar5 = pfVar5 + 2;
        } while (iVar4 < 2);
        if (iVar3 != -1) {
          return (undefined4 *)iVar3;
        }
      }
LAB_006157c8:
      iVar6 = iVar6 + 0x38;
    } while (iVar6 != *(int *)(param_1 + 0x124));
  }
  return param_4;
}


