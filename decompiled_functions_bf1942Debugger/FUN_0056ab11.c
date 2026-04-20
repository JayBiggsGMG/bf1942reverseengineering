/*
 * Program: BF1942_r.exe
 * Function: FUN_0056ab11
 * Entry: 0056ab11
 * Naming: address-based
 */


void FUN_0056ab11(char param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int in_ECX;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  uVar4 = *(ushort *)(in_ECX + 0x416);
  if (param_1 == '\0') {
    if ((uVar4 & 0x10) == 0) {
      return;
    }
    uVar4 = uVar4 & 0xffef;
  }
  else {
    if ((uVar4 & 0x10) != 0) {
      return;
    }
    uVar4 = uVar4 | 0x10;
  }
  *(ushort *)(in_ECX + 0x416) = uVar4;
  if ((*(int **)(in_ECX + 0x294) != (int *)0x0) &&
     (piVar1 = *(int **)(in_ECX + 0x60), piVar1 != (int *)0x0)) {
    iVar2 = *(int *)(in_ECX + 0x4c);
    local_8 = (int *)(**(code **)(**(int **)(in_ECX + 0x294) + 8))(0xc49e);
    iVar3 = *piVar1;
    if (param_1 == '\0') {
      (**(code **)(iVar3 + 0x94))(*(undefined4 *)(iVar2 + 0xcc));
      (**(code **)(**(int **)(in_ECX + 0x294) + 0x28))(1,0);
      if (*(char *)(in_ECX + 0x26d) == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"Lb_ParachuteHitGround");
        FUN_0056a9c7(0,local_24,1);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        pcVar5 = "Ub_ParachuteHitGround";
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"Lb_ParachuteDeadHitGround");
        FUN_0056a9c7(0,local_24,1);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        pcVar5 = "Ub_ParachuteDeadHitGround";
      }
    }
    else {
      (**(code **)(iVar3 + 0x94))(*(undefined4 *)(iVar2 + 0x39c));
      (**(code **)(**(int **)(in_ECX + 0x294) + 0x28))(0,1);
      piVar1 = local_8;
      if (local_8 != (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"OpenParachute");
        (**(code **)(*piVar1 + 0x18))(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Lb_ParachuteOpen");
      FUN_0056a9c7(0,local_24,1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      pcVar5 = "Ub_ParachuteOpen";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,pcVar5);
    FUN_0056a9c7(1,local_24,1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  return;
}


