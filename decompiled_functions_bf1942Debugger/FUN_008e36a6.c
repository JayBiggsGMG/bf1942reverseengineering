/*
 * Program: BF1942_r.exe
 * Function: FUN_008e36a6
 * Entry: 008e36a6
 * Naming: address-based
 */


undefined4 FUN_008e36a6(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int *piVar3;
  undefined4 *in_ECX;
  float10 fVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  double local_18;
  int local_10;
  uint local_c;
  int local_8;
  
  local_c = CONCAT31(local_c._1_3_,1);
  fVar4 = (float10)FUN_00602944();
  *(double *)(in_ECX + 2) = (double)fVar4;
  local_18 = (double)(fVar4 + (float10)*(double *)(in_ECX + 4));
  printf("Scheduler RUN START at %f\n",SUB84((double)fVar4,0),
         (int)((ulonglong)(double)fVar4 >> 0x20));
  local_8 = 0;
  uVar5 = local_c;
  do {
    while (((piVar3 = (int *)FUN_008e3648(uVar5,local_8), piVar3 == (int *)0x0 ||
            (local_18 <= *(double *)(piVar3 + 2))) ||
           ((local_8 != 0 && (fVar4 = (float10)FUN_00602944(), (float10)local_18 <= fVar4))))) {
      local_8 = local_8 + 1;
      uVar5 = local_c;
      if (2 < local_8) {
        fVar4 = (float10)FUN_00602944();
        fVar4 = (float10)FUN_00602944((double)(fVar4 - (float10)*(double *)(in_ECX + 2)));
        printf("Scheduler RUN END at %f, total executed time %f\n",SUB84((double)fVar4,0),
               (int)((ulonglong)(double)fVar4 >> 0x20));
        return 1;
      }
    }
    local_c = local_c & 0xffffff00;
    if (*(char *)((int)piVar3 + 0x31) == '\0') {
      in_ECX[6] = piVar3;
      in_ECX[7] = 0;
      *(undefined1 *)((int)piVar3 + 0x31) = 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"AIPathFinding\\Scheduler.cpp");
      iVar1 = piVar3[4];
      local_10 = FUN_006018db(0,local_50,0x38,local_34);
      fVar4 = (float10)FUN_00602944(local_8);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_6c,"Scheduler EXECUTE Task[%x] %s at %f, priority %d",piVar3,iVar1
                            ,(double)fVar4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_10 + 0x40),pbVar2
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      iVar1 = piVar3[4];
      fVar4 = (float10)FUN_00602944(local_8);
      printf("Scheduler EXECUTE Task[%x] %s at %f, priority %d\n",piVar3,iVar1,
             SUB84((double)fVar4,0),(int)((ulonglong)(double)fVar4 >> 0x20));
      (**(code **)(*piVar3 + 4))();
    }
    if ((char)piVar3[0xc] != '\0') {
      *(undefined1 *)((int)piVar3 + 0x31) = 0;
    }
    if ((piVar3[8] == 0) && (*(char *)((int)piVar3 + 0x31) != '\0')) {
      if ((int *)*in_ECX == piVar3) {
        return 0;
      }
      FUN_008e366b(piVar3);
      (**(code **)(*piVar3 + 8))();
    }
    else {
      *(double *)(piVar3 + 2) = *(double *)(piVar3 + 10) + *(double *)(in_ECX + 2);
    }
    uVar5 = 0;
  } while( true );
}


