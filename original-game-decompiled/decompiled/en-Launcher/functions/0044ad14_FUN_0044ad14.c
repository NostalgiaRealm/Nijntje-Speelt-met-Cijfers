
/* ==== FUN_0044ad14 @ 0044ad14 ==== 
 * signature: int * __register FUN_0044ad14(int * param_1, char param_2, int * param_3)
 * body: 0044ad14-0044ad87
 */

int * FUN_0044ad14(int *param_1,char param_2,int *param_3)

{
  int iVar1;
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
  FUN_00449894(param_1,'\0',param_3);
  param_1[0x16] = -1;
  param_1[0x17] = -1;
  iVar1 = param_1[0xd];
  *(int **)(iVar1 + 0x8c) = param_1;
  *(undefined4 *)(iVar1 + 0x88) = *(undefined4 *)(*param_1 + 0x3c);
  param_1[0xe] = *(int *)(*(int *)PTR_DAT_00483a70 + 0x30);
  *(undefined1 *)((int)param_1 + 0x61) = 1;
  FUN_0044acd0(DAT_00484bd0,(int)param_1);
  if (cVar2 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


