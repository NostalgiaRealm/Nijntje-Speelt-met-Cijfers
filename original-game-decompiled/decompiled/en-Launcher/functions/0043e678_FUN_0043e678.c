
/* ==== FUN_0043e678 @ 0043e678 ==== 
 * signature: int * __register FUN_0043e678(int * param_1, char param_2, int * param_3)
 * body: 0043e678-0043e6e0
 */

int * FUN_0043e678(int *param_1,char param_2,int *param_3)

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
  FUN_0043ef6c(param_1,'\0',param_3);
  FUN_00436dd0((int)param_1,0x80ffff);
  FUN_00421844(param_1[0x82]);
  FUN_00421278(*(int **)(param_1[0x82] + 0x14),'\x01');
  if (cVar1 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


