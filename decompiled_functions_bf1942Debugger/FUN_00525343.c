/*
 * Program: BF1942_r.exe
 * Function: FUN_00525343
 * Entry: 00525343
 * Naming: address-based
 */


int * FUN_00525343(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 uVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  size_t sVar7;
  int iVar8;
  int *piVar9;
  int in_ECX;
  uint uVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  int local_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  piVar2 = (int *)FUN_00508fb4();
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[2] = 0;
    *piVar2 = (int)&PTR_LAB_00b3b5bc;
  }
  if (piVar2 != (int *)0x0) {
    if (*(int *)(in_ECX + 0x88) == 0) {
      if (*(int *)(in_ECX + 0x24) != 0) {
        puVar3 = (undefined4 *)FUN_00524970();
        *(undefined4 *)(in_ECX + 0x88) = *puVar3;
        *(undefined4 *)(in_ECX + 0x8c) = 0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"BFMultiPlayer\\DownloadManager.cpp");
        iVar4 = FUN_006018db(0,local_40,0x200,local_24);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "New download ");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        piVar2[3] = 0;
        iVar4 = **(int **)(in_ECX + 0x88);
        piVar2[4] = iVar4;
        if (iVar4 == 3) {
          *(undefined1 *)(piVar2 + 0x26) = 0;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_24,"BFMultiPlayer\\DownloadManager.cpp");
          local_8 = (int *)FUN_006018db(0,local_24,0x20a,local_40);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_60,"Should read file %s",*(int *)(in_ECX + 0x88) + 4);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x10),
                          pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          if (*(int *)(*(int *)(in_ECX + 0x88) + 0x84) == 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_24,(char *)(*(int *)(in_ECX + 0x88) + 4));
            local_8 = (int *)(**(code **)(*DAT_00c4d2a0 + 0xc))(local_24,2,0,0);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
            if (local_8 == (int *)0x0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_40,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_24,"BFMultiPlayer\\DownloadManager.cpp");
              iVar4 = FUN_006018db(2,local_24,0x214,local_40);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                              "file not found");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_24);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_40);
              return (int *)0x0;
            }
            uVar6 = (**(code **)(*local_8 + 0x30))();
            *(undefined4 *)(*(int *)(in_ECX + 0x88) + 0x88) = uVar6;
            uVar6 = thunk_FUN_00494ed3(*(undefined4 *)(*(int *)(in_ECX + 0x88) + 0x88));
            *(undefined4 *)(*(int *)(in_ECX + 0x88) + 0x84) = uVar6;
            local_44 = *local_8;
            uVar6 = (**(code **)(local_44 + 0x30))();
            (**(code **)(local_44 + 0xc))(*(undefined4 *)(*(int *)(in_ECX + 0x88) + 0x84),uVar6);
            if (*(int *)(*(int *)(in_ECX + 0x88) + 0x84) == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_40,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_24,"BFMultiPlayer\\DownloadManager.cpp");
              iVar4 = FUN_006018db(4,local_24,0x21f,local_40);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                              "Failed to allocate memory for buffer");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_24);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_40);
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_40,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_24,"BFMultiPlayer\\DownloadManager.cpp");
            iVar4 = FUN_006018db(0,local_24,0x221,local_40);
            uVar10 = *(uint *)(*(int *)(in_ECX + 0x88) + 0x88);
            this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar4 + 0x40),"Read file of size");
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar10);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
            thunk_FUN_00494f3a(local_8);
          }
          sVar7 = strlen((char *)(*(int *)(in_ECX + 0x88) + 4));
          *(char *)(piVar2 + 0x26) = (char)sVar7;
          memcpy(piVar2 + 6,(void *)(*(int *)(in_ECX + 0x88) + 4),sVar7 & 0xff);
        }
        piVar2[5] = *(int *)(*(int *)(in_ECX + 0x88) + 0x88);
        FUN_00603f33();
        cVar1 = FUN_00523440(param_1);
        if (cVar1 == '\0') {
          FUN_00603fdc();
          (**(code **)(*piVar2 + 4))(1);
          *(undefined4 *)(in_ECX + 0x88) = 0;
          return (int *)0x0;
        }
        FUN_006033c1();
LAB_005257c6:
        if (*(uint *)(*(int *)(in_ECX + 0x88) + 0x88) <= *(uint *)(in_ECX + 0x8c)) {
          *(undefined4 *)(in_ECX + 0x8c) = 0;
          iVar4 = *(int *)(*(int *)(in_ECX + 0x88) + 0x84);
          if (iVar4 != 0) {
            thunk_FUN_00494f9e(iVar4);
            *(undefined4 *)(*(int *)(in_ECX + 0x88) + 0x84) = 0;
          }
          *(undefined4 *)(in_ECX + 0x88) = 0;
          FUN_005245e5();
          return piVar2;
        }
        return piVar2;
      }
    }
    else {
      piVar2[3] = 1;
      iVar4 = FUN_006037a5();
      iVar8 = FUN_0060382a();
      uVar10 = iVar4 - iVar8;
      if (0x7f < uVar10) {
        uVar10 = 0x80;
      }
      *(char *)(piVar2 + 0x26) = (char)uVar10;
      piVar9 = (int *)(*(int *)(in_ECX + 0x88) + 0x88);
      if ((uint)(*piVar9 - *(int *)(in_ECX + 0x8c)) < (uVar10 & 0xff)) {
        *(char *)(piVar2 + 0x26) = *(char *)piVar9 - *(char *)(in_ECX + 0x8c);
      }
      memcpy(piVar2 + 6,(void *)(*(int *)(*(int *)(in_ECX + 0x88) + 0x84) + *(int *)(in_ECX + 0x8c))
             ,(uint)*(byte *)(piVar2 + 0x26));
      FUN_00603f33();
      cVar1 = FUN_00523440(param_1);
      if (cVar1 != '\0') {
        FUN_006033c1();
        *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x8c) + (uint)*(byte *)(piVar2 + 0x26);
        goto LAB_005257c6;
      }
      FUN_00603fdc();
    }
    (**(code **)(*piVar2 + 4))(1);
  }
  return (int *)0x0;
}


