// Function: FUN_007976b0
// Address: 007976b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall
FUN_007976b0(int param_1,int *param_2,float param_3,int param_4,undefined4 param_5,int *param_6)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int unaff_ESI;
  int *piVar8;
  uint uVar9;
  float10 fVar10;
  undefined4 unaff_retaddr;
  undefined *puStack_30;
  int iStack_2c;
  int *piStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_18;
  int local_4;
  
  piVar7 = param_2;
  if (*(int *)(param_1 + 0x34) == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)(*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2);
  }
  piStack_18 = (int *)0x7976d9;
  piVar2 = (int *)(**(code **)(*DAT_00a89778 + 4))();
  if (piVar2 <= piVar8) goto LAB_007977a0;
  for (uVar9 = 0;
      (iVar4 = *(int *)(param_1 + 0x34), iVar4 != 0 &&
      (uVar9 < (uint)(*(int *)(param_1 + 0x38) - iVar4 >> 2))); uVar9 = uVar9 + 1) {
    piStack_18 = (int *)0x797707;
    (**(code **)(*(int *)**(undefined4 **)(iVar4 + uVar9 * 4) + 0xb0))();
    piStack_18 = (int *)0x79770e;
    piVar2 = (int *)FUN_00474ca0();
    if (piVar2 == param_2) goto LAB_007977a0;
  }
  *(undefined4 *)(param_1 + 0x134) = 0;
  if (param_6 != (int *)0x0) {
    piStack_18 = (int *)0x797732;
    piVar2 = (int *)(**(code **)(*param_2 + 0xc))();
    if (piVar2 != DAT_008dcc08) goto LAB_007977a0;
    iVar4 = param_2[0x26];
    piStack_18 = (int *)0x797747;
    iVar3 = (**(code **)(*param_2 + 0x38))();
    if (iVar3 != iVar4) {
      piStack_18 = (int *)0x0;
      piStack_1c = param_2;
      piStack_20 = (int *)0x797759;
      (**(code **)(*DAT_0095f8d4 + 0x70))();
    }
    piStack_18 = (int *)0x797760;
    iVar4 = FUN_00406840();
    piVar2 = (int *)0x0;
    if (iVar4 == 0) goto LAB_007977a0;
    piStack_18 = (int *)DAT_008dcbe8;
    piStack_1c = (int *)0x797772;
    piStack_24 = (int *)(**(code **)(*param_6 + 8))();
    piVar2 = (int *)0x0;
    if (piStack_24 == (int *)0x0) goto LAB_007977a0;
    piStack_1c = (int *)0x0;
    piStack_20 = (int *)0x0;
    piStack_28 = param_2;
    iStack_2c = 0x797787;
    (**(code **)(*DAT_0095f8d4 + 0x6c))();
  }
  piStack_18 = (int *)0x79778e;
  iVar4 = (**(code **)(*param_2 + 0x38))();
  piVar2 = (int *)0x0;
  if (iVar4 != 0) {
    piStack_18 = (int *)0x797799;
    piVar2 = (int *)(**(code **)(*param_2 + 0x38))();
    if (piVar2[0x16] != 0) {
      if (*(int *)(param_1 + 0x2c) == 0) {
        piStack_18 = (int *)0x7978ce;
        iVar4 = (**(code **)(*DAT_00a89778 + 8))();
        piStack_18 = (int *)(iVar4 << 2);
        piStack_1c = (int *)0x7978d7;
        uVar6 = FUN_0045baf0();
        piStack_1c = (int *)0x14;
        piStack_20 = (int *)0x7978e4;
        iVar4 = FUN_0045baf0();
        if (iVar4 == 0) {
          param_2 = (int *)0x0;
        }
        else {
          piStack_1c = (int *)param_5;
          piStack_20 = (int *)0x7978fe;
          piStack_18 = (int *)uVar6;
          piStack_20 = (int *)(**(code **)(*DAT_00a89778 + 8))();
          piStack_24 = (int *)0x797906;
          param_2 = (int *)FUN_007be540();
        }
        piStack_18 = (int *)0x79791f;
        iVar4 = (**(code **)(*DAT_00a89778 + 8))();
        piStack_18 = (int *)(iVar4 << 2);
        piStack_1c = (int *)0x797928;
        iVar4 = FUN_0045baf0();
        uVar9 = 0;
        piStack_18 = (int *)0x79793a;
        iVar3 = (**(code **)(*DAT_00a89778 + 8))();
        if (iVar3 != 0) {
          do {
            *(undefined4 *)(iVar4 + uVar9 * 4) = 0x3f800000;
            uVar9 = uVar9 + 1;
            piStack_18 = (int *)0x797953;
            uVar5 = (**(code **)(*DAT_00a89778 + 8))();
          } while (uVar9 < uVar5);
        }
        piStack_18 = (int *)0x8;
        piStack_1c = (int *)0x79795e;
        piVar8 = (int *)FUN_0045baf0();
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&puStack_30,"Idle");
          uVar1 = FUN_00726310();
          *piVar8 = iVar4;
          *(undefined1 *)(piVar8 + 1) = uVar1;
        }
        piStack_18 = (int *)0x4;
        piStack_1c = (int *)0x797994;
        iVar4 = FUN_0045baf0();
        if (iVar4 == 0) {
          uVar6 = 0;
        }
        else {
          piStack_18 = piVar7;
          piStack_1c = (int *)0x7979a3;
          uVar6 = FUN_00742100();
        }
        piStack_18 = (int *)0x7979b4;
        fVar10 = (float10)(**(code **)(*DAT_00a89778 + 0x24))();
        piStack_18 = (int *)(float)fVar10;
        piStack_1c = (int *)0x7979bf;
        FUN_00742090();
        piStack_24 = (int *)0x288;
        piStack_28 = (int *)0x7979c9;
        iVar4 = FUN_0045baf0();
        if (iVar4 == 0) {
          piVar7 = (int *)0x0;
        }
        else {
          piStack_24 = (int *)0x18;
          piStack_28 = (int *)0x7979dd;
          iVar4 = FUN_0045baf0();
          if (iVar4 != 0) {
            piStack_24 = (int *)0x7979eb;
            FUN_007a36e0();
          }
          if (*(int *)(unaff_ESI + 0x34) == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = *(int *)(unaff_ESI + 0x38) - *(int *)(unaff_ESI + 0x34) >> 2;
          }
          piStack_24 = (int *)param_3;
          puStack_30 = (undefined *)0x0;
          iStack_2c = param_1;
          piVar7 = (int *)FUN_0074c740(uVar6,iVar4,param_2,0x3f800000,0x3f800000,0,0x3f000000,piVar8
                                       ,unaff_retaddr);
        }
      }
      else {
        iVar4 = 0;
        if (*(int **)(param_1 + 0x28) != (int *)0x0) {
          iVar4 = **(int **)(param_1 + 0x28);
        }
        piVar7 = *(int **)(iVar4 + 8);
        piStack_18 = param_2;
        piStack_1c = (int *)0x7977cc;
        (**(code **)(*piVar7 + 0xb0))();
        piStack_1c = (int *)0x7977d3;
        FUN_00803810();
        piStack_18 = (int *)param_3;
        piStack_1c = (int *)0x7977e2;
        (**(code **)(*piVar7 + 0xbc))();
        piVar7[0x21] = (int)param_3;
        piVar7[7] = param_4;
        piStack_1c = (int *)0x7977fe;
        iVar4 = (**(code **)(*DAT_00a89778 + 8))();
        piStack_1c = (int *)(iVar4 << 2);
        piStack_20 = (int *)0x797807;
        iVar4 = FUN_0045baf0();
        uVar9 = 0;
        piStack_1c = (int *)0x797819;
        iVar3 = (**(code **)(*DAT_00a89778 + 8))();
        if (iVar3 != 0) {
          do {
            *(undefined4 *)(iVar4 + uVar9 * 4) = 0x3f800000;
            uVar9 = uVar9 + 1;
            piStack_1c = (int *)0x797834;
            uVar5 = (**(code **)(*DAT_00a89778 + 8))();
          } while (uVar9 < uVar5);
        }
        piStack_1c = (int *)0x8;
        piStack_20 = (int *)0x79783f;
        piVar8 = (int *)FUN_0045baf0();
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffffcc,"Idle");
          uVar1 = FUN_00726310();
          *piVar8 = iVar4;
          *(undefined1 *)(piVar8 + 1) = uVar1;
        }
        piStack_1c = (int *)0x0;
        piStack_20 = (int *)0x797877;
        (**(code **)(*piVar7 + 0x18))();
        piStack_24 = (int *)0x79787f;
        piStack_20 = piVar8;
        (**(code **)(*piVar7 + 0x48))();
        piStack_24 = (int *)0x797886;
        FUN_007425b0();
        piVar8 = *(int **)(unaff_ESI + 0x28);
        if (piVar8 == (int *)0x0) {
          piStack_24 = (int *)0x0;
        }
        else {
          piStack_24 = (int *)*piVar8;
        }
        if (piStack_24 != piVar8) {
          *(int *)piStack_24[1] = *piStack_24;
          *(int *)(*piStack_24 + 4) = piStack_24[1];
          piStack_28 = (int *)0x7978b4;
          FUN_0045bb60();
          *(int *)(unaff_ESI + 0x2c) = *(int *)(unaff_ESI + 0x2c) + -1;
        }
      }
      piStack_24 = (int *)0x0;
      piStack_28 = (int *)0x797a53;
      (**(code **)(*piVar7 + 0x2c))();
      piStack_28 = (int *)0x797a5a;
      (**(code **)(*piVar7 + 0x30))();
      piStack_28 = (int *)0x797a64;
      uVar9 = (**(code **)(*piVar7 + 0xcc))();
      if (((uVar9 & 0xffff) == 0) ||
         (piVar8 = (int *)(*DAT_00a786f0 + -8 + (uVar9 & 0xffff) * 8),
         *(short *)((int)piVar8 + 6) != (short)(uVar9 >> 0x10))) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)*piVar8;
        if (piVar8 != (int *)0x0) {
          piVar8[5] = (int)((float)piVar8[5] + _DAT_008c53c8);
        }
      }
      piStack_28 = (int *)0x14;
      iStack_2c = 0x797a9c;
      iVar4 = FUN_0045baf0();
      if (iVar4 == 0) {
        piStack_28 = (int *)0x0;
      }
      else {
        piStack_28 = (int *)0x797aac;
        piStack_28 = (int *)(**(code **)(*piVar8 + 0x18))();
        iStack_2c = 0x797ab4;
        piStack_28 = (int *)FUN_007a4280();
      }
      iStack_2c = 0x797ac4;
      (**(code **)(*piVar7 + 0x40))();
      if (*(int *)(unaff_ESI + 0x34) == 0) {
        local_4 = 0;
      }
      else {
        local_4 = *(int *)(unaff_ESI + 0x38) - *(int *)(unaff_ESI + 0x34) >> 2;
      }
      iVar4 = *(int *)(unaff_ESI + 0x44);
      iVar3 = *(int *)(iVar4 + 4);
      iStack_2c = 0xc;
      puStack_30 = (undefined *)0x797af1;
      piVar7 = (int *)FUN_0045baf0();
      if (piVar7 != (int *)0x0) {
        *piVar7 = iVar4;
        piVar7[1] = iVar3;
        piVar7[2] = local_4;
      }
      iStack_2c = 1;
                    /* WARNING: Subroutine does not return */
      puStack_30 = &UNK_00797b13;
      FUN_00468bd0();
    }
  }
LAB_007977a0:
  return (uint)piVar2 & 0xffffff00;
}


