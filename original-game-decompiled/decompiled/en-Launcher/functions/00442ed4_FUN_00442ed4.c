
/* ==== FUN_00442ed4 @ 00442ed4 ==== 
 * signature: int * __register FUN_00442ed4(int * param_1, char param_2, int * param_3)
 * body: 00442ed4-00442f25
 */

int * FUN_00442ed4(int *param_1,char param_2,int *param_3)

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
  FUN_0041de7c(param_1,'\0',param_3);
  *(undefined1 *)((int)param_1 + 0x6a) = 1;
  param_1[0x20] = -1;
  *(undefined1 *)((int)param_1 + 0x86) = 1;
  param_1[0x24] = 0;
  if (cVar1 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


