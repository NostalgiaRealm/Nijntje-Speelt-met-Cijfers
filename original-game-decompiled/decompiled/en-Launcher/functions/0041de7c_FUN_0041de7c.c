
/* ==== FUN_0041de7c @ 0041de7c ==== 
 * signature: int * __register FUN_0041de7c(int * param_1, char param_2, int * param_3)
 * body: 0041de7c-0041debf
 */

int * FUN_0041de7c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_0041d574(param_1,'\0',param_3);
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_00);
  param_1[0x14] = iVar1;
  if (cVar2 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


