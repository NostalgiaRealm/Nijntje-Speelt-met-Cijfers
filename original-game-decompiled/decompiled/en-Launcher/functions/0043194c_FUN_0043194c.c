
/* ==== FUN_0043194c @ 0043194c ==== 
 * signature: int * __register FUN_0043194c(int * param_1, char param_2, undefined4 param_3)
 * body: 0043194c-00431993
 */

int * FUN_0043194c(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  char extraout_DL;
  char cVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_00403448(param_1,'\0',param_3);
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    piVar2 = param_1 + 8;
  }
  FUN_00405c30(&DAT_00484b3c,piVar2);
  if (cVar1 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


