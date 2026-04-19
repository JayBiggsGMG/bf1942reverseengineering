// Function: FUN_00660310
// Address: 00660310


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00660310(float param_1,int *param_2,int *param_3,int param_4,undefined4 param_5,int param_6)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  float local_38;
  float fStack_34;
  undefined4 auStack_30 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [20];
  char cStack_c;
  undefined4 uStack_8;
  
  local_38 = param_1;
  piVar3 = (int *)(**(code **)(*param_3 + 0x78))();
  if (piVar3 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (**(code **)(*piVar3 + 8))(DAT_008dcbe0);
  }
  if (param_3[0x12] == param_6) {
    uVar7 = 0xff00ff00;
  }
  else {
    if ((*(int *)((int)param_1 + 0x68) != 0) &&
       (param_3[0x12] == *(int *)(*(int *)((int)param_1 + 0x68) + 0x48))) {
      (**(code **)(*param_2 + 0x28))(0xcc00ff00);
      goto LAB_0066037e;
    }
    uVar7 = 0xff00aa00;
  }
  (**(code **)(*param_2 + 0x28))(uVar7);
LAB_0066037e:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
  FUN_0063c8a0(&local_38,&stack0x00000000);
  if (iVar5 != 0) {
    if ((local_38 == *(float *)((int)param_1 + 0xb8)) || (*(char *)((int)local_38 + 0x10) == '\0'))
    {
      pcVar6 = "+";
    }
    else {
      pcVar6 = "-";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_20,pcVar6);
  }
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (**(code **)(*(int *)param_3[0x13] + 0x14))();
  pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (this);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (abStack_20,pcVar6);
  iVar4 = param_4 * 5 + 8;
  fVar1 = (float)iVar4;
  if (iVar4 < 0) {
    fVar1 = fVar1 + _DAT_008c40a0;
  }
  fVar2 = (float)*param_3;
  if (*param_3 < 0) {
    fVar2 = fVar2 + _DAT_008c40a0;
  }
  (**(code **)(*param_2 + 0x10))(fVar1,fVar2,abStack_20);
  iVar4 = param_4 * 5 + 0x76;
  local_38 = (float)iVar4;
  if (iVar4 < 0) {
    local_38 = local_38 + _DAT_008c40a0;
  }
  fStack_34 = (float)(*param_3 + 0xb);
  if (*param_3 + 0xb < 0) {
    fStack_34 = fStack_34 + _DAT_008c40a0;
  }
  auStack_30[0] = uStack_8;
  FUN_00660180(&stack0xffffffc0);
  *param_3 = *param_3 + 0xc;
  if (iVar5 != 0) {
    while (cStack_c != '\0') {
      iVar4 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))();
      if (iVar4 != DAT_008dccb4) {
        FUN_00660310(param_2,iVar5,param_3,param_4 + 1,param_2);
      }
      if ((*(int **)(iVar5 + 0x54) == (int *)0x0) ||
         (iVar5 = (**(code **)(**(int **)(iVar5 + 0x54) + 8))(DAT_008dcbe0), iVar5 == 0)) break;
    }
  }
  (**(code **)(*param_2 + 0x28))(0xff00ff00);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             auStack_30);
  return;
}


