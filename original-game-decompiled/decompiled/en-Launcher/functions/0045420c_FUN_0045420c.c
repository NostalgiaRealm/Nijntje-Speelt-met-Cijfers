
/* ==== FUN_0045420c @ 0045420c ==== 
 * signature: undefined __register FUN_0045420c(int param_1, int param_2)
 * body: 0045420c-00454259
 */

void FUN_0045420c(int param_1,int param_2)

{
  FUN_00456b24(DAT_00484be0,CONCAT22((short)((uint)param_2 >> 0x10),0xb035));
  if (((param_2 == *(int *)(param_1 + 0x80)) && (DAT_00484be0 != 0)) &&
     (*(char *)(DAT_00484be0 + 0x88) != '\0')) {
    FUN_004568d8(DAT_00484be0,'\0');
    FUN_004568d8(DAT_00484be0,'\x01');
  }
  return;
}


