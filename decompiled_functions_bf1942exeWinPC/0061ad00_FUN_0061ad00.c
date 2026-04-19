// Function: FUN_0061ad00
// Address: 0061ad00


int __fastcall FUN_0061ad00(FILE *param_1,int param_2,int param_3)

{
  long _Offset;
  int local_8;
  int local_4;
  
  _Offset = ftell(param_1);
  fseek(param_1,param_2 * -4,2);
  fread(&local_8,4,1,param_1);
  fseek(param_1,param_3 * 4 + -4,1);
  fread(&local_4,4,1,param_1);
  fseek(param_1,_Offset,0);
  return local_4 + local_8;
}


