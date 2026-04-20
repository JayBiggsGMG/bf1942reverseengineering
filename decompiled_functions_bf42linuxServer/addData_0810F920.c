// Original: addData
// Cleaned: addData
// Address: 0x0810F920


/* dice::matchmaking::DataStorage::addData(unsigned int, char const*, char const*) */

void __thiscall
dice::matchmaking::DataStorage::addData(DataStorage *this,uint param_1,char *param_2,char *param_3)

{
  char local_4c [68];
  
  sprintf(local_4c,"%i",param_1);
  addData(this,local_4c,param_2,param_3);
  return;
}

