/*
 * Program: BF1942_r.exe
 * Function: FUN_0091586f
 * Entry: 0091586f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0091586f(float param_1)

{
  float *pfVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  HANDLE pvVar5;
  int iVar6;
  int *in_ECX;
  DWORD DVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bff874,"calcPitch");
  }
  cVar4 = (**(code **)(*in_ECX + 0x14))();
  if (cVar4 == '\0') {
    in_ECX[8] = 0x3f800000;
    in_ECX[7] = 0;
  }
  if ((float)in_ECX[7] == 0.0) {
    local_8 = rand();
    fVar2 = ((float)in_ECX[5] + (float)in_ECX[4]) * (float)local_8 * 3.051851e-05 - (float)in_ECX[4]
    ;
    in_ECX[6] = (int)fVar2;
    in_ECX[7] = 0x3f800000;
    in_ECX[8] = (int)(fVar2 + (float)in_ECX[8]);
  }
  if (in_ECX[2] == 0) goto LAB_00915932;
  fVar2 = (float)in_ECX[3];
  in_ECX[3] = (int)(param_1 + fVar2);
  if (_DAT_00d3b098 < param_1 + fVar2) {
LAB_00915912:
    pfVar1 = (float *)(in_ECX + 8);
    *pfVar1 = 1.0;
    (**(code **)(*(int *)in_ECX[2] + 4))(pfVar1);
    *pfVar1 = (float)in_ECX[6] + *pfVar1;
    in_ECX[3] = 0;
  }
  else {
    cVar4 = (**(code **)(*in_ECX + 0x14))();
    if (cVar4 == '\0') goto LAB_00915912;
  }
  in_ECX[2] = 0;
LAB_00915932:
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bff874);
  }
  DVar7 = 0xffffffff;
  pvVar5 = (HANDLE)(**(code **)(*(int *)in_ECX[0x16] + 0x4c))();
  DVar7 = WaitForSingleObject(pvVar5,DVar7);
  if (DVar7 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"hr == ((((DWORD )0x00000000L) ) + 0 )");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFSoundEngine\\ToneStream.cpp");
    iVar6 = FUN_006018db(3,local_24,0xa2,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                    "Did not get mutex!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bff870,"setLinearPitch");
  }
  (**(code **)(*(int *)in_ECX[0x16] + 0x24))(in_ECX[8]);
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bff870);
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bff86c,"setVolume");
    }
  }
  (**(code **)(*(int *)in_ECX[0x16] + 0x20))(_DAT_00bff850 * (float)in_ECX[1]);
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bff86c);
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bff868,"update3dPosVel");
    }
  }
  if ((char)in_ECX[10] != '\0') {
    piVar3 = (int *)in_ECX[0x16];
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x54))(in_ECX[0xd],in_ECX[0xe],in_ECX[0xf]);
      (**(code **)(*piVar3 + 0x58))(in_ECX[0x10],in_ECX[0x11],in_ECX[0x12]);
    }
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bff868);
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bff864,"bufferDataApplySettings");
    }
  }
  (**(code **)(*(int *)in_ECX[0x16] + 0x44))();
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bff864);
  }
  pvVar5 = (HANDLE)(**(code **)(*(int *)in_ECX[0x16] + 0x4c))();
  ReleaseMutex(pvVar5);
  return;
}


