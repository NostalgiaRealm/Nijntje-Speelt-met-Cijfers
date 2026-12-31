
/* ==== FUN_00430898 @ 00430898 ==== 
 * signature: int * __register FUN_00430898(int * param_1, char param_2, int * param_3)
 * body: 00430898-004308f5
 */

int * FUN_00430898(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_004306c4(param_1,'\0',param_3);
  param_1[0x14] = 0xa0;
  FUN_004363fc(param_1,0x4b);
  FUN_00436420(param_1,0x19);
  FUN_0043d614((int)param_1,'\x01');
  if (cVar1 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


