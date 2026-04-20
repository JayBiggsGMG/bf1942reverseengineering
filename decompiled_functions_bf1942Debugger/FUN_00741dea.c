/*
 * Program: BF1942_r.exe
 * Function: FUN_00741dea
 * Entry: 00741dea
 * Naming: address-based
 */


void FUN_00741dea(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_160 [12];
  undefined4 uStack_154;
  undefined4 uStack_150;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [36];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = in_ECX + 8;
  *(undefined1 *)(in_ECX + 0x1c) = 1;
  piVar1 = (int *)FUN_00741823();
  iVar3 = *piVar1;
  if (iVar3 == *(int *)(in_ECX + 0xc)) {
    if (*(int *)(param_1 + 0x14) == 0) {
      if (*(int *)(in_ECX + 0x18) == 0) {
        iVar3 = thunk_FUN_00494e6c();
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
          local_8 = 3;
          uStack_154 = 0x741f95;
          uVar4 = FUN_0076caf0();
        }
        *(undefined4 *)(in_ECX + 0x18) = uVar4;
        if ((local_8 & 2) != 0) {
          local_8 = local_8 & 0xfffffffd;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        }
        if ((local_8 & 1) != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        }
      }
      piVar1 = *(int **)(in_ECX + 0x18);
    }
    else {
      iVar3 = thunk_FUN_00494e6c();
      if (iVar3 == 0) {
        piVar1 = (int *)0x0;
      }
      else {
        uStack_154 = 0x741f4a;
        piVar1 = (int *)FUN_0076caf0();
      }
    }
    *(int **)(in_ECX + 0x14) = piVar1;
    if (piVar1 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\RendDX8\\DX8BlockManager.cpp");
      uStack_150 = 0x741ffb;
      iVar3 = FUN_006018db();
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf();
      uStack_150 = 0x742015;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      *(undefined1 *)(in_ECX + 0x1c) = 0;
    }
    else {
      (**(code **)(*piVar1 + 0x70))();
      if (*(int *)(param_1 + 0x14) != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_160,param_1);
        FUN_00741684(local_2c);
        FUN_007414b0();
        FUN_00741a08();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      }
    }
  }
  else {
    if (param_2 != 0) {
      iVar2 = (**(code **)(**(int **)(iVar3 + 0x28) + 0x88))();
      if (iVar2 != param_2) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_48,"Engine\\RendDX8\\DX8BlockManager.cpp");
        uStack_150 = 0x741e67;
        iVar2 = FUN_006018db();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "Resizing static vertex buffer size in cluster is not allowed");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if (param_3 != 0) {
      iVar2 = (**(code **)(**(int **)(iVar3 + 0x28) + 0x8c))();
      if (iVar2 != param_3) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"Engine\\RendDX8\\DX8BlockManager.cpp");
        uStack_150 = 0x741edd;
        iVar2 = FUN_006018db();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "Resizing static index buffer size in cluster is not allowed");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      }
    }
    piVar1 = *(int **)(iVar3 + 0x28);
    *(int **)(in_ECX + 0x14) = piVar1;
    (**(code **)(*piVar1 + 0x70))();
  }
  return;
}


