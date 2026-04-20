/*
 * Program: BF1942_r.exe
 * Function: FUN_006186d4
 * Entry: 006186d4
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_006186d4(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  float fVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auStack_4404c [8];
  int aiStack_44044 [69630];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_8 = 0x6186e1;
  local_10 = (float)*(int *)(in_ECX + 0x24c4);
  if (*(int *)(in_ECX + 0x24c4) < 0) {
    local_10 = local_10 + 4.2949673e+09;
  }
  local_10 = 1.0 / local_10;
  fVar1 = (float)*(int *)(in_ECX + 0x30);
  if (*(int *)(in_ECX + 0x30) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  dVar9 = (double)(fVar1 * local_10);
  fVar6 = (float10)FUN_006178cc(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc));
  FUN_00601cbf(local_30,"    %-30s % 3.4f ms/f % 3.2f c/f\n","Global time",
               (double)(fVar6 * (float10)local_10),dVar9);
  iVar4 = 0x100;
  do {
    FUN_006177a6();
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_8 = 0;
  local_14 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x440);
  piVar5 = aiStack_44044;
  do {
    FUN_00617810();
    if (in_ECX != -0x40) {
      FUN_00617f0d();
    }
    iVar4 = *piVar5;
    if ((piVar5[1] != 0) || (iVar4 != 0)) {
      fVar6 = (float10)FUN_006178cc(iVar4,piVar5[1]);
      local_c = (float)fVar6;
      fVar6 = (float10)FUN_006178cc(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc));
      dVar9 = (double)(((float10)local_c / fVar6) * (float10)100.0);
      fVar6 = (float10)FUN_006178cc(iVar4,piVar5[1]);
      dVar8 = (double)(fVar6 * (float10)local_10);
      fVar1 = (float)piVar5[10];
      if (piVar5[10] < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      dVar7 = (double)(fVar1 * local_10);
      pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_14);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_4c,"%-3d %-30s % 3.2f c/f % 3.4f ms/f (%2.2f%%)\n",local_8,pcVar2,
                            dVar7,dVar8,dVar9);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_30,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    }
    local_8 = local_8 + 1;
    local_14 = local_14 + 0x20;
    piVar5 = piVar5 + 0x110;
  } while (local_8 < 0x100);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_30);
  thunk_FUN_00417ee8(auStack_4404c,0x440,0x100,FUN_006184f0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  return param_1;
}


