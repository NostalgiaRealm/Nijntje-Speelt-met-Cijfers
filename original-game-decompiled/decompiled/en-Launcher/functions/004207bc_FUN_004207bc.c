
/* ==== FUN_004207bc @ 004207bc ==== 
 * signature: int * __register FUN_004207bc(int * param_1, char param_2, undefined4 param_3)
 * body: 004207bc-0042080f
 */

int * FUN_004207bc(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    cVar2 = extraout_DL;
  }
  DAT_004824a8 = 0;
  iVar1 = FUN_0041fd00(DAT_004848dc,(byte *)&DAT_004824a8);
  param_1[4] = iVar1;
  param_1[6] = -0xfffff8;
  param_1[7] = DAT_00484898;
  if (cVar2 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


