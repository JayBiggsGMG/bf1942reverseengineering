// Original: EnablePbSv
// Cleaned: EnablePbSv
// Address: 0x080E04C0


void EnablePbSv(void)

{
  stPbSv::AddPbEvent((stPbSv *)pbsv,0x75,-1,0,(char *)0x0,0);
  return;
}

