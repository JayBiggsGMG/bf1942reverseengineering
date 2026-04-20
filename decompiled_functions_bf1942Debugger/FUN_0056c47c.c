/*
 * Program: BF1942_r.exe
 * Function: FUN_0056c47c
 * Entry: 0056c47c
 * Naming: address-based
 */


void FUN_0056c47c(int param_1,float param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *in_ECX;
  float10 fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined1 local_8 [4];
  
  iVar2 = param_1;
  if (param_1 == 0x15) {
    FUN_005de2ac(0x15,param_2);
    return;
  }
  if (*(char *)((int)in_ECX + 0x26d) != '\0') {
    return;
  }
  iVar6 = in_ECX[0x13];
  if (param_1 == 0x12) {
    iVar2 = FUN_006ae542();
    if (*(int *)(iVar6 + 0x294) != iVar2) {
      return;
    }
    FUN_0056ab11(1);
    return;
  }
  uVar3 = FUN_006afde3();
  if ((uVar3 & 2) != 0) {
    return;
  }
  in_ECX[0x8d] = -0x40800000;
  in_ECX[0x8b] = -0x40800000;
  switch(iVar2) {
  case 6:
    piVar5 = (int *)(**(code **)(in_ECX[0x47] + 0x14))(in_ECX[0xfa]);
    if (piVar5 != (int *)0x0) {
      if ((*(byte *)(piVar5 + 1) & 1) != 0) {
        return;
      }
      iVar2 = (**(code **)(*(int *)piVar5[0x13] + 0x1c))();
      if (iVar2 == *(int *)(iVar6 + 0x358)) {
        cVar1 = FUN_005b2149();
        if (cVar1 != '\0') {
          iVar2 = (**(code **)(in_ECX[0x47] + 0x14))(4);
          if ((iVar2 == 0) ||
             (iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0x1c))(),
             iVar2 != *(int *)(iVar6 + 0x354))) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_40,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_24,"WorldObjTemplBF\\BFSoldier.cpp");
            iVar2 = FUN_006018db(4,local_24,0xf0c,local_40);
            pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_5c,"ExpPack NotFound!");
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                            pbVar4);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          }
          else {
            FUN_005b1021();
          }
        }
      }
      else if (iVar2 == *(int *)(iVar6 + 0x35c)) {
        iVar2 = (**(code **)(*piVar5 + 0xe4))();
        piVar5 = *(int **)(iVar2 + 4);
        iVar2 = FUN_00921ea8();
        if (iVar2 < *piVar5) {
          cVar1 = FUN_0056c065();
code_r0x0056c86a:
          if (cVar1 == '\0') goto LAB_0056c5ad;
        }
      }
      else if (iVar2 == *(int *)(iVar6 + 0x360)) {
        iVar2 = (**(code **)(*piVar5 + 0xe4))();
        piVar5 = *(int **)(iVar2 + 4);
        iVar2 = FUN_00921ea8();
        if (iVar2 < *piVar5) {
          cVar1 = FUN_0056bb7f();
          goto code_r0x0056c86a;
        }
      }
    }
  case 8:
  case 9:
DAT_0056c750:
    piVar5 = (int *)(**(code **)(in_ECX[0x47] + 0x14))(in_ECX[0xfa]);
    if ((piVar5 != (int *)0x0) && ((*(byte *)(piVar5 + 1) & 1) == 0)) {
      iVar2 = *piVar5;
code_r0x0056c8ee:
      (**(code **)(iVar2 + 0x98))(param_1,param_2);
    }
    goto LAB_0056c5ad;
  case 7:
    piVar5 = (int *)(**(code **)(in_ECX[0x47] + 0x14))(in_ECX[0xfa]);
    if (piVar5 == (int *)0x0) goto DAT_0056c750;
    if ((*(byte *)(piVar5 + 1) & 1) != 0) {
      return;
    }
    piVar7 = (int *)(**(code **)(*piVar5 + 8))(0xc49c);
    cVar1 = (**(code **)(*piVar7 + 0x30))();
    if (cVar1 == '\0') goto DAT_0056c750;
    iVar2 = (**(code **)(*(int *)piVar5[0x13] + 0x1c))();
    if (iVar2 == *(int *)(iVar6 + 0x354)) goto code_r0x0056c5a1;
    iVar2 = (**(code **)(*(int *)piVar5[0x13] + 0x1c))();
    if (iVar2 != *(int *)(iVar6 + 0x358)) goto DAT_0056c750;
    iVar2 = *in_ECX;
    param_1 = 0xd;
    goto code_r0x0056c8ee;
  case 10:
    cVar1 = FUN_0056a40a();
    if ((cVar1 == '\0') || (in_ECX[0x165] != 0)) goto LAB_0056c5ad;
    uVar8 = 1;
    break;
  case 0xb:
    cVar1 = FUN_0056a40a();
    if ((cVar1 == '\0') || (in_ECX[0x165] != 0)) goto LAB_0056c5ad;
    uVar8 = 2;
    break;
  case 0xc:
    cVar1 = FUN_0056a40a();
    if ((cVar1 == '\0') || (in_ECX[0x165] != 0)) goto LAB_0056c5ad;
    uVar8 = 3;
    break;
  case 0xd:
    cVar1 = FUN_0056a40a();
    if ((cVar1 == '\0') || (in_ECX[0x165] != 0)) goto LAB_0056c5ad;
    (**(code **)(*in_ECX + 0xdc))(4);
    iVar2 = (**(code **)(in_ECX[0x47] + 0x14))(in_ECX[0xfa]);
    if ((iVar2 == 0) ||
       (iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0x1c))(), iVar2 == *(int *)(iVar6 + 0x354)))
    goto LAB_0056c5ad;
code_r0x0056c5a1:
    uVar8 = 0xb;
    break;
  case 0xe:
    cVar1 = FUN_0056a40a();
    if ((cVar1 == '\0') || (in_ECX[0x165] != 0)) goto LAB_0056c5ad;
    uVar8 = 5;
    break;
  case 0xf:
    cVar1 = FUN_0056a40a();
    if ((cVar1 == '\0') || (in_ECX[0x165] != 0)) goto LAB_0056c5ad;
    uVar8 = 6;
    break;
  case 0x10:
    cVar1 = FUN_0056a40a();
    if ((cVar1 == '\0') || (in_ECX[0x165] != 0)) goto LAB_0056c5ad;
    uVar8 = 7;
    break;
  case 0x11:
    cVar1 = FUN_0056a40a();
    if ((cVar1 == '\0') || (in_ECX[0x165] != 0)) goto LAB_0056c5ad;
    uVar8 = 8;
    break;
  default:
    FUN_005de2ac(iVar2,param_2);
    goto LAB_0056c5ad;
  case 0x16:
    in_ECX[0x176] = 0;
    goto LAB_0056c5ad;
  }
  (**(code **)(*in_ECX + 0xdc))(uVar8);
LAB_0056c5ad:
  if (param_1 == 6) {
    piVar5 = (int *)(**(code **)(in_ECX[0x47] + 0x14))(in_ECX[0xfa]);
    if (piVar5 == (int *)0x0) {
      return;
    }
    if ((char)in_ECX[0xa4] == '\0') {
      return;
    }
    iVar2 = piVar5[0x13];
    iVar6 = (**(code **)(*piVar5 + 0xe4))();
    fVar9 = (float10)FUN_005b0c36();
    if (fVar9 < (float10)0.0 == (fVar9 == (float10)0.0)) {
      return;
    }
    if (*(int *)(iVar2 + 0x394) < 1) {
      return;
    }
    iVar2 = thunk_FUN_0047360f();
    if ((iVar2 != 0) && (0 < **(int **)(iVar6 + 4))) {
      return;
    }
    piVar7 = (int *)(**(code **)(*piVar5 + 8))(0xc49e);
    if (piVar7 == (int *)0x0) {
      return;
    }
    iVar2 = *piVar7;
    (**(code **)(*(int *)piVar5[0x13] + 0x14))();
    uVar8 = std::operator+((char *)local_94,
                           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)"WeaponOutOfAmmo");
    (**(code **)(iVar2 + 0x18))(uVar8);
    pbVar4 = local_94;
  }
  else {
    if (param_1 != 8) {
      if (param_1 != 9) {
        return;
      }
      iVar2 = (**(code **)(in_ECX[0x47] + 0x14))(in_ECX[0xfa]);
      if (iVar2 == 0) {
        return;
      }
      cVar1 = FUN_005b0e90();
      if (cVar1 == '\0') {
        return;
      }
      uVar3 = FUN_006afde3();
      if ((uVar3 & 0x40) == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"Ub_StandReload");
        FUN_0056a9c7(1,local_24,1);
        pbVar4 = local_24;
      }
      else {
        if (((char)in_ECX[0xa4] == '\0') &&
           (FUN_006afd99(&param_2,local_8,&param_1), param_2 != 0.0)) {
          return;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"Ub_LieReload");
        FUN_0056a9c7(1,local_40,1);
        pbVar4 = local_40;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
      in_ECX[0xaf] = 0;
      in_ECX[0xae] = 0;
      return;
    }
    iVar2 = (**(code **)(in_ECX[0x47] + 0x14))(in_ECX[0xfa]);
    if (iVar2 == 0) {
      return;
    }
    if ((char)in_ECX[0xa4] == '\0') {
      return;
    }
    cVar1 = FUN_005b0e71();
    if (cVar1 == '\0') {
      return;
    }
    uVar3 = FUN_006afde3();
    if ((uVar3 & 0x40) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_5c,"Ub_StandEjectClip");
      FUN_0056a9c7(1,local_5c,1);
      pbVar4 = local_5c;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_78,"Ub_LieEjectClip");
      FUN_0056a9c7(1,local_78,1);
      pbVar4 = local_78;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
  return;
}


