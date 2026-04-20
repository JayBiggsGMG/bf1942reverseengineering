/*
 * Program: BF1942_r.exe
 * Function: FUN_005ad847
 * Entry: 005ad847
 * Naming: address-based
 */


void FUN_005ad847(int *param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *piVar6;
  int iVar7;
  undefined4 *in_ECX;
  undefined4 uStack_12c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  char *pcVar9;
  char *pcVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_00583248();
  *in_ECX = &PTR_LAB_00b568b0;
  in_ECX[0x1b] = &PTR_LAB_00b5689c;
  iVar3 = param_1[0x44];
  *(undefined1 *)(in_ECX + 0x41) = 0;
  in_ECX[0x40] = iVar3;
  *(undefined1 *)((int)in_ECX + 0x105) = *(undefined1 *)((int)param_1 + 0x1b1);
  uVar1 = *(undefined1 *)((int)param_1 + 0x1b1);
  *(undefined1 *)((int)in_ECX + 0x107) = 0;
  *(undefined1 *)((int)in_ECX + 0x106) = uVar1;
  in_ECX[0x42] = 0x40a00000;
  in_ECX[0x43] = 0xbf800000;
  in_ECX[0x44] = 0;
  iVar3 = param_1[0x56];
  *(undefined1 *)(in_ECX + 0x46) = 0;
  *(undefined1 *)((int)in_ECX + 0x119) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x11a) = 0;
  in_ECX[0x45] = iVar3;
  if ((*(byte *)(param_1 + 0x3e) & 0x10) == 0) {
    (**(code **)(*param_1 + 0x54))();
  }
  else {
    (**(code **)(*param_1 + 0x5c))();
  }
  in_ECX[0x38] = param_1[0x3f];
  if ((*(byte *)(param_1 + 0x3e) & 2) != 0) {
    FUN_0050050a();
  }
  (**(code **)(*param_1 + 100))();
  if ((*(byte *)(param_1 + 0x3e) & 0x20) != 0) {
    FUN_0050050a();
  }
  if ((*(byte *)(param_1 + 0x3e) & 0x40) != 0) {
    (**(code **)(*DAT_00c4ccb8 + 0xc))();
    FUN_005018ff();
    *(undefined1 *)(in_ECX + 0x41) = 1;
  }
  if (param_1[0x2a] != 0) {
    cVar2 = FUN_0057b616();
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\WorldObjTemplBase\\SimpleObject.cpp");
      iVar3 = FUN_006018db();
      pcVar10 = "\"";
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*param_1 + 0x14))();
      pcVar9 = "\" when creating object of template \"";
      pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x25);
      uStack_12c = 0x5ad9de;
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Couldn\'t create geometry \"");
      pbVar5 = std::operator<<(pbVar5,pbVar8);
      pbVar5 = std::operator<<(pbVar5,pcVar9);
      pbVar5 = std::operator<<(pbVar5,pbVar4);
      std::operator<<(pbVar5,pcVar10);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
  }
  if (*(char *)((int)param_1 + 0x1b1) != '\0') {
    FUN_0050050a();
  }
  if ((char)param_1[0x41] != '\0') {
    FUN_0050050a();
    (**(code **)(*param_1 + 0x6c))();
  }
  cVar2 = (**(code **)(*DAT_00c06104 + 0xb0))();
  if (((cVar2 == '\0') || (DAT_00d23874 == 0)) || (param_1[0x31] == 0)) goto LAB_005adceb;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_12c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x2c));
  iVar3 = FUN_007fc4bf();
  if (iVar3 == 0) {
    iVar3 = FUN_007fe12e();
    if (iVar3 != 0) {
      piVar6 = (int *)FUN_007fef32();
      if (piVar6 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"weapon");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"Engine\\WorldObjTemplBase\\SimpleObject.cpp");
        iVar3 = FUN_006018db();
        pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x2c);
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"Failed to create weapon component from template: ")
        ;
        std::operator<<(pbVar5,pbVar8);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
      FUN_005018ff();
      (**(code **)(*piVar6 + 4))();
      goto LAB_005adceb;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_12c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x2c));
    iVar3 = FUN_007fa398();
    if (iVar3 != 0) goto LAB_005adceb;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"false");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\WorldObjTemplBase\\SimpleObject.cpp");
    iVar3 = FUN_006018db();
    pcVar9 = "\' doesn\'t exist";
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x2c);
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Ai related template \'");
    pbVar5 = std::operator<<(pbVar5,pbVar8);
    std::operator<<(pbVar5,pcVar9);
  }
  else {
    piVar6 = (int *)FUN_007ff35f();
    if (piVar6 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"aiObject");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\WorldObjTemplBase\\SimpleObject.cpp");
      iVar3 = FUN_006018db();
      pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x2c);
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Failed to create aiobject component from template: ");
      std::operator<<(pbVar5,pbVar8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    FUN_005018ff();
    iVar3 = (**(code **)(*piVar6 + 4))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\WorldObjTemplBase\\SimpleObject.cpp");
    iVar7 = FUN_006018db();
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                             "after setting the AI object; rc = ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar3);
  }
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
LAB_005adceb:
  FUN_005ad53d();
  cVar2 = (**(code **)(*DAT_00c06104 + 0xb0))();
  if ((cVar2 != '\0') && ((char)param_1[0x6d] != '\0')) {
    (**(code **)(*DAT_00c3ada8 + 0x10))();
  }
  return;
}


