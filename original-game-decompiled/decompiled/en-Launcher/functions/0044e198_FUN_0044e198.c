
/* ==== FUN_0044e198 @ 0044e198 ==== 
 * signature: int * __register FUN_0044e198(int * param_1, char param_2, int * param_3)
 * body: 0044e198-0044e20b
 */

int * FUN_0044e198(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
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
  FUN_00439138(param_1,'\0',param_3);
  param_1[0x14] = param_1[0x14] | 0x20000;
  piVar1 = FUN_0044d614((int *)&PTR_FUN_0044b3e4,'\x01',(int)param_1,0);
  param_1[0x82] = (int)piVar1;
  piVar1 = FUN_0044d614((int *)&PTR_FUN_0044b3e4,'\x01',(int)param_1,1);
  param_1[0x83] = (int)piVar1;
  *(undefined1 *)(param_1 + 0x84) = 1;
  if (cVar2 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


