// Function: FUN_004405b0
// Address: 004405b0


bool __fastcall
FUN_004405b0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  cVar1 = (**(code **)(*param_2 + 0xc))
                    (0,param_1,param_3,param_4,&local_c,param_5,&param_3,&param_4,&param_5,
                     &DAT_00971cb4);
  return cVar1 != '\0';
}


